# المشروع النهائي — نسخة Laravel: لوحة نتايج مسابقة

نفس لوحة `capstone/` (C++) و `capstone-php/` (PHP)، بس كتطبيق Laravel:
التسليمات والفرق في قاعدة بيانات، والحساب في Service، وعرض بأمر artisan أو API.

## الفرق عن نسختي C++ و PHP
| الحاجة | C++ / PHP | Laravel |
|---|---|---|
| التسليمات | بيانات جوه الكود | جدول `submissions` في قاعدة بيانات |
| الفرق | map / array في الذاكرة | جدول `teams` + علاقة `hasMany` |
| ترتيب المعالجة | ترتيب البيانات كما هي | `Submission::orderBy('minute')` |
| العرض | طباعة في الـ terminal | أمر `demo:scoreboard` + API ‏`GET /api/scoreboard` |

## التشغيل من الصفر
```bash
composer create-project laravel/laravel scoreboard-app
cd scoreboard-app
php artisan install:api
# انسخ ملفات الفولدر ده فوق المشروع (نفس المسارات)
# في .env خلي قاعدة البيانات sqlite:
#   DB_CONNECTION=sqlite
# واعمل ملف فاضي: database/database.sqlite
php artisan migrate
php artisan demo:scoreboard    # يحمل السيناريو ويطبع اللوحة
php artisan serve              # وافتح /api/scoreboard
```

## الناتج المتوقع (نفس النسختين التانيين رقم برقم)
```
=== لوحة النتايج ===
#1 فريق النيل — حل: 2 — الزمن: 62
#2 فريق الصحراء — حل: 1 — الزمن: 9
#3 فريق الواحة — حل: 1 — الزمن: 45
```
فريق الصحراء قبل فريق الواحة رغم إن الاتنين حلوا مسألة واحدة: الصحراء حل من أول مرة (9)، والواحة غلط قبل ما يحل (25 + 20 = 45). الجزاء غيّر الترتيب.
