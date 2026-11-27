<?php
// المشروع النهائي — نسخة PHP: لوحة نتايج مسابقة (Scoreboard)
// نفس منطق نسخة C++ بالظبط، بس بأدوات PHP: arrays و usort
// - array كـ map (فريق => ملخصه) — نفس map في C++
// - array_unique / isset للتحقق — نفس set
// - usort بمقارنة مخصصة — نفس sort باللامدا
//
// التشغيل: php capstone-scoreboard.php (من غير مدخلات: سيناريو جاهز)

// ملخص فريق: عدد المحاولات الغلط لكل مسألة + المسائل المحلولة + الزمن الكلي
function newTeam(string $name): array
{
    return ['name' => $name, 'wrongTries' => [], 'solved' => [], 'penalty' => 0];
}

// سيناريو المسابقة الجاهز (نفس بيانات نسخة C++)
$subs = [
    ['team' => 'فريق النيل',   'problem' => 'A', 'minute' => 5,  'accepted' => false], // محاولة غلط
    ['team' => 'فريق النيل',   'problem' => 'A', 'minute' => 12, 'accepted' => true],  // اتحلت: 12 + 20 جزاء
    ['team' => 'فريق الصحراء', 'problem' => 'A', 'minute' => 9,  'accepted' => true],  // من أول مرة: 9
    ['team' => 'فريق النيل',   'problem' => 'B', 'minute' => 30, 'accepted' => true],  // تانية: 30
    ['team' => 'فريق الصحراء', 'problem' => 'B', 'minute' => 45, 'accepted' => false], // غلط ومتحلتش
    ['team' => 'فريق الواحة',  'problem' => 'A', 'minute' => 20, 'accepted' => false],
    ['team' => 'فريق الواحة',  'problem' => 'A', 'minute' => 25, 'accepted' => true],  // 25 + 20
];

$teams = []; // اسم الفريق => ملخصه

foreach ($subs as $s) {
    $teams[$s['team']] ??= newTeam($s['team']);
    $t = &$teams[$s['team']]; // مرجع: التعديل بيرجع للماب نفسها

    if (isset($t['solved'][$s['problem']])) continue; // اتحلت قبل كده: تجاهل

    if ($s['accepted']) {
        $t['solved'][$s['problem']] = true; // المسألة مفتاح: مفيش تكرار زي set
        // الزمن: دقيقة الحل + 20 عن كل محاولة غلط قبلها
        $t['penalty'] += $s['minute'] + 20 * ($t['wrongTries'][$s['problem']] ?? 0);
    } else {
        $t['wrongTries'][$s['problem']] = ($t['wrongTries'][$s['problem']] ?? 0) + 1;
    }
    unset($t); // مهم: نقفل المرجع بعد كل لفة
}

// الترتيب: حلول أكتر أولًا، وعند التساوي زمن أقل، وعند التساوي اسم أبجدي
$board = array_values($teams);
usort($board, function (array $a, array $b): int {
    if (count($a['solved']) !== count($b['solved'])) return count($b['solved']) <=> count($a['solved']);
    if ($a['penalty'] !== $b['penalty']) return $a['penalty'] <=> $b['penalty'];
    return strcmp($a['name'], $b['name']);
});

// الطباعة
echo "=== لوحة النتايج ===\n";
$rank = 0;
foreach ($board as $t) {
    echo '#' . ++$rank . ' ' . $t['name']
        . ' — حل: ' . count($t['solved'])
        . ' — الزمن: ' . $t['penalty'] . "\n";
}
