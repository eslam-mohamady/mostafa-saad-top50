<?php
// أمر artisan بيحمل نفس سيناريو النسختين التانيين ويطبع اللوحة
// التشغيل: php artisan demo:scoreboard
namespace App\Console\Commands;

use App\Models\Submission;
use App\Models\Team;
use App\Services\ScoreboardService;
use Illuminate\Console\Command;

class DemoScoreboard extends Command
{
    protected $signature = 'demo:scoreboard';
    protected $description = 'تشغيل سيناريو المسابقة الجاهز وطباعة اللوحة';

    public function handle(ScoreboardService $scoreboard): int
    {
        // delete مش truncate: TRUNCATE بيفشل على MySQL لو الجدول متشاف من مفتاح أجنبي
        Submission::query()->delete();
        Team::query()->delete();

        // نفس التسليمات السبعة بتاعت نسختي C++ و PHP
        $subs = [
            ['فريق النيل',   'A', 5,  false],
            ['فريق النيل',   'A', 12, true],
            ['فريق الصحراء', 'A', 9,  true],
            ['فريق النيل',   'B', 30, true],
            ['فريق الصحراء', 'B', 45, false],
            ['فريق الواحة',  'A', 20, false],
            ['فريق الواحة',  'A', 25, true],
        ];

        foreach ($subs as [$name, $problem, $minute, $accepted]) {
            $team = Team::firstOrCreate(['name' => $name]);
            $team->submissions()->create([
                'problem' => $problem,
                'minute' => $minute,
                'accepted' => $accepted,
            ]);
        }

        $this->line('=== لوحة النتايج ===');
        $rank = 0;
        foreach ($scoreboard->board() as $t) {
            $this->line('#' . ++$rank . ' ' . $t['name']
                . ' — حل: ' . count($t['solved'])
                . ' — الزمن: ' . $t['penalty']);
        }

        return self::SUCCESS;
    }
}
