<?php
// راوت واحد: اللوحة كـ JSON
use App\Services\ScoreboardService;
use Illuminate\Support\Facades\Route;

Route::get('/scoreboard', function (ScoreboardService $scoreboard) {
    return collect($scoreboard->board())->map(fn($t, $i) => [
        'rank' => $i + 1,
        'team' => $t['name'],
        'solved' => count($t['solved']),
        'penalty' => $t['penalty'],
    ])->values();
});
