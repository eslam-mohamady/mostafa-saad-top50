<?php
// موديل التسليمة: سطر واحد في سجل المسابقة
namespace App\Models;

use Illuminate\Database\Eloquent\Model;
use Illuminate\Database\Eloquent\Relations\BelongsTo;

class Submission extends Model
{
    protected $fillable = ['team_id', 'problem', 'minute', 'accepted'];

    protected $casts = ['accepted' => 'boolean'];

    public function team(): BelongsTo
    {
        return $this->belongsTo(Team::class);
    }
}
