<?php
// جدول التسليمات: فريق، مسألة، دقيقة، نتيجة — نفس struct Submission في C++
use Illuminate\Database\Migrations\Migration;
use Illuminate\Database\Schema\Blueprint;
use Illuminate\Support\Facades\Schema;

return new class extends Migration
{
    public function up(): void
    {
        Schema::create('submissions', function (Blueprint $table) {
            $table->id();
            $table->foreignId('team_id')->constrained()->cascadeOnDelete();
            $table->string('problem');        // حرف المسألة: A, B, ...
            $table->unsignedInteger('minute'); // دقيقة التسليم
            $table->boolean('accepted');       // OK ولا WA
            $table->timestamps();
        });
    }

    public function down(): void
    {
        Schema::dropIfExists('submissions');
    }
};
