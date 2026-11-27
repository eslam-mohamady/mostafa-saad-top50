<?php
// قلب المشروع: حساب اللوحة — نفس منطق نسختي C++ و PHP بالظبط
namespace App\Services;

use App\Models\Submission;

class ScoreboardService
{
    // بيرجع اللوحة مرتبة: حلول أكتر، وبعدين زمن أقل، وبعدين اسم أبجدي
    public function board(): array
    {
        $teams = []; // اسم الفريق => ملخصه

        // بنمشي على التسليمات بترتيب الدقايق، زي لوب المعالجة في C++
        foreach (Submission::with('team')->orderBy('minute')->get() as $s) { // with: نمنع N+1 (درس 3 في كورس PHP)
            $name = $s->team->name;
            $teams[$name] ??= ['name' => $name, 'wrongTries' => [], 'solved' => [], 'penalty' => 0];
            $t = &$teams[$name];

            if (isset($t['solved'][$s->problem])) continue; // أول حل صح بس اللي بيتحسب

            if ($s->accepted) {
                $t['solved'][$s->problem] = true;
                // الجزاء بيتحسب بس لو المسألة اتحلت: دقيقة الحل + 20 × الغلطات قبلها
                $t['penalty'] += $s->minute + 20 * ($t['wrongTries'][$s->problem] ?? 0);
            } else {
                $t['wrongTries'][$s->problem] = ($t['wrongTries'][$s->problem] ?? 0) + 1;
            }
            unset($t);
        }

        // نفس المقارنة المخصصة بتلات مستويات
        $board = array_values($teams);
        usort($board, function (array $a, array $b): int {
            if (count($a['solved']) !== count($b['solved'])) return count($b['solved']) <=> count($a['solved']);
            if ($a['penalty'] !== $b['penalty']) return $a['penalty'] <=> $b['penalty'];
            return strcmp($a['name'], $b['name']);
        });

        return $board;
    }
}
