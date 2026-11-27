# شيت دكتور مصطفى سعيد: أفضل ٥٠ مسألة محلولة بـ C++

## إيه الصفحة دي أصلاً؟

دي صفحة "ريبو" (مستودع كود) على موقع GitHub. GitHub موقع بيرفع عليه المبرمجين الأكواد بتاعتهم عشان تفضل محفوظة ومتاحة من أي مكان ومن أي جهاز، وتقدر ترجعلها في أي وقت. الريبو ده فيه حلول ٥٠ مسألة من شيت دكتور مصطفى سعيد، كل مسألة في ملف C++ لوحدها، وفوق كل ملف شرح الفكرة بالعربي.

مش محتاج تعمل حساب على GitHub ولا تعرف أي حاجة عن Git عشان تستخدم الصفحة دي.

## الشيت ده عن إيه؟

ده شيت مسائل البرمجة التنافسية (Competitive Programming) المعروف باسم شيت دكتور مصطفى سعيد. الشيت فيه مسائل مرتبة بالمستوى، وده أفضل ٥٠ مسألة منه، محلولة كلها بـ C++.

- **١٣ مسألة سهلة** (مستوى CF 800 على Codeforces).
- **٣٠ مسألة متوسطة** (CF 900 إلى 1200).
- **٧ مسائل صعبة** (CF 1300 إلى 1700).
- **مشروع نهائي** بثلاث نسخ (C++ و PHP و Laravel): لوحة نتايج مسابقة بتجمع اللي اتعلمته في كل الشيت.

كل ملف فيه:
- رقم المسألة واسمها ورقمها على Codeforces في أول سطر.
- شرح الفكرة بالعربي في تعليقات فوق.
- الحل كامل بـ C++ تحت.

اسم الملف فيه رقم المسألة على Codeforces في آخره (`4A` مثلًا)، فتقدر تفتح المسألة على الموقع من الرقم ده على طول: `https://codeforces.com/problemset/problem/4/A`.

## إزاي تنزّل الأكواد على جهازك؟

### الطريقة الأسهل (من غير أي برامج): Download ZIP

1. فوق في الصفحة دي هتلاقي زرار أخضر مكتوب عليه **Code**. اضغط عليه.
2. من القايمة اللي هتظهر اختار **Download ZIP**.
3. هيتنزّل ملف مضغوط فيه كل الحلول. فك الضغط عنه (كليك يمين ثم Extract All على ويندوز، أو دبل كليك على ماك).
4. هتلاقي فولدر اسمه `mostafa-saad-top50-main`، جواه التلات فولدرات.

### لو انت عارف Git (اختياري مش مطلوب):

```
git clone https://github.com/eslam-mohamady/mostafa-saad-top50.git
```

## البرامج اللي محتاجها قبل ما تشغّل أي حاجة

محتاج حاجة واحدة بس: **مترجم C++** (برنامج اسمه `g++` بيحوّل ملف `.cpp` لبرنامج تشغّله).

### على ويندوز

فيه طريقتين، اختار واحدة.

**الطريقة الأولى: MSYS2 (بتديك g++ على ويندوز على طول)**

1. ادخل على https://www.msys2.org ونزّل ملف التثبيت (`.exe`) وثبّته بالإعدادات الافتراضية (هيتثبت في `C:\msys64`).
2. بعد التثبيت، افتح **MSYS2 UCRT64** من قايمة Start (خد بالك: UCRT64 مش MSYS).
3. في النافذة اللي هتفتح، اكتب الأمر ده واضغط Enter:
   ```
   pacman -S --needed mingw-w64-ucrt-x86_64-gcc
   ```
   لو سألك `Proceed?` اكتب `Y` واضغط Enter. هينزّل حاجات كتير، استنى لحد ما يخلص.
4. ضيف مسار المترجم للـ PATH:
   - من قايمة Start اكتب `environment` واختار **Edit the system environment variables**.
   - اضغط **Environment Variables**.
   - تحت **System variables** اختار `Path` واضغط **Edit**.
   - اضغط **New** واكتب `C:\msys64\ucrt64\bin`، وبعدين OK في كل النوافذ.
5. اقفل أي نافذة CMD أو PowerShell مفتوحة، وافتح واحدة جديدة، واكتب:
   ```
   g++ --version
   ```
   لو ظهر رقم نسخة يبقى تمام.

**الطريقة التانية: WSL (لو انت عملت WSL قبل كده في كورس تاني، دي أسرع حاجة)**

افتح Ubuntu من قايمة Start واكتب:

```
sudo apt update
sudo apt install -y build-essential
g++ --version
```

وبعد كده اشتغل على الأكواد من داخل Ubuntu (هتلاقي فولدرات ويندوز في `/mnt/c/...`).

### على ماك

افتح **Terminal** واكتب:

```
xcode-select --install
```

هيظهر لك مربع حوار، اضغط **Install** واستنى لحد ما يخلص. بعد كده اتأكد:

```
g++ --version
```

### على لينكس (Ubuntu)

```
sudo apt update
sudo apt install -y build-essential
g++ --version
```

## إزاي تترجم وتشغّل مسألة خطوة بخطوة

### ١. افتح التيرمنال وادخل على فولدر الأكواد

```
cd mostafa-saad-top50-main
```

(لو نزّلت بـ clone، الفولدر اسمه `mostafa-saad-top50`.)

### ٢. ادخل على فولدر المستوى

```
cd lesson-01-02-cf800
```

### ٣. ترجم الملف

```
g++ -std=c++17 -O2 p01-watermelon-4A.cpp -o sol
```

شرح الأمر:
- `g++` هو المترجم.
- `-std=c++17` بيقول للمترجم استخدم نسخة C++17 (الكود مكتوب بيها).
- `-O2` بيخلي البرنامج أسرع.
- `p01-watermelon-4A.cpp` هو ملف الحل.
- `-o sol` معناه سمّي البرنامج الناتج `sol` (من غيرها بيتسمى `a.out` على لينكس وماك، و`a.exe` على ويندوز).

لو مطلعش أي رسالة، يبقى الترجمة نجحت. لو ظهر `sol` أو `sol.exe` في الفولدر يبقى تمام.

### ٤. شغّل البرنامج

```
./sol
```

على ويندوز (PowerShell أو CMD):

```
.\sol.exe
```

### ٥. اكتب المدخلات

البرامج دي بتقرا المدخلات من التيرمنال. افتح صفحة المسألة على Codeforces، خد **Sample Input**، الصقه في التيرمنال، واضغط Enter.

بعد ما تخلص المدخلات، لو البرنامج لسه مستني، اكتب:
- على لينكس وماك: `Ctrl+D`
- على ويندوز: `Ctrl+Z` وبعدها Enter

هيطبع لك الناتج، وقارنه بـ **Sample Output** اللي في صفحة المسألة.

### ٦. طريقة أسهل للتجربة: ملف مدخلات

بدل ما تلصق كل مرة، اعمل ملف اسمه `input.txt` جنب البرنامج وحط فيه المدخلات، وبعدين:

```
./sol < input.txt
```

### ٧. جرّب على الموقع

الحل الصح اللي بيعدّي الـ sample مش لازم يعدّي كل الاختبارات. سجّل على https://codeforces.com، افتح المسألة، والصق الكود في خانة الإرسال، وشوف النتيجة (Accepted يعني صح).

## إزاي تذاكر الشيت (الطريقة اللي بتفرق)

1. افتح المسألة على Codeforces من الرقم اللي في اسم الملف، واقراها.
2. حاول تحلها بنفسك من غير ما تفتح الملف. لو وقفت أكتر من ساعة، شوف الحل.
3. افتح الملف، اقرا الشرح اللي فوق بس، وبعدين حاول تكتب الحل بنفسك.
4. لو لسه واقف، اقرا الكود سطر سطر.
5. اقفل الملف واكتب الحل من دماغك تاني. لو عرفت، يبقى فهمت.
## ترتيب الملفات في الريبو
| الفولدر | المستوى | عدد المسائل |
|---|---|---|
| `lesson-01-02-cf800` | المستوى الأول: سهل (CF 800) | 13 |
| `lesson-03-09-medium` | المستوى التاني: متوسط (CF 900-1200) | 30 |
| `lesson-10-hard` | المستوى التالت: صعب (CF 1300-1700) | 7 |

### المستوى الأول: سهل (CF 800)

| الملف | المسألة | على Codeforces |
|---|---|---|
| `p01-watermelon-4A.cpp` | Watermelon | 4A |
| `p02-arrival-of-the-general-144A.cpp` | Arrival of the General | 144A |
| `p03-shaass-and-oskols-294A.cpp` | Shaass and Oskols | 294A |
| `p04-helpful-maths-339A.cpp` | Helpful Maths | 339A |
| `p05-magnets-344A.cpp` | Magnets | 344A |
| `p06-sereja-and-dima-381A.cpp` | Sereja and Dima | 381A |
| `p07-george-and-accommodation-467A.cpp` | George and Accommodation | 467A |
| `p08-calculating-function-486A.cpp` | Calculating Function | 486A |
| `p09-team-olympiad-490A.cpp` | Team Olympiad | 490A |
| `p10-free-ice-cream-686A.cpp` | Free Ice Cream | 686A |
| `p11-new-year-meeting-friends-723A.cpp` | New Year Meeting Friends | 723A |
| `p12-night-at-the-museum-731A.cpp` | Night at the Museum | 731A |
| `p13-bear-and-big-brother-791A.cpp` | Bear and Big Brother | 791A |

### المستوى التاني: متوسط (CF 900-1200)

| الملف | المسألة | على Codeforces |
|---|---|---|
| `p14-marks-152A.cpp` | Marks | 152A |
| `p15-twins-160A.cpp` | Twins | 160A |
| `p16-ilya-and-bank-account-313A.cpp` | Ilya and Bank Account | 313A |
| `p17-puzzles-337A.cpp` | Puzzles | 337A |
| `p18-keyboard-474A.cpp` | Keyboard | 474A |
| `p19-lineland-mail-567A.cpp` | Lineland Mail | 567A |
| `p20-juicer-709A.cpp` | Juicer | 709A |
| `p21-decoding-746B.cpp` | Decoding | 746B |
| `p22-uncommon-subsequence-766A.cpp` | Uncommon Subsequence | 766A |
| `p23-is-it-rated-807A.cpp` | Is it Rated | 807A |
| `p24-delete-from-the-left-1005B.cpp` | Delete from the Left | 1005B |
| `p25-football-43A.cpp` | Football | 43A |
| `p26-help-vasilisa-143A.cpp` | Help Vasilisa | 143A |
| `p27-dragons-230A.cpp` | Dragons | 230A |
| `p28-dreamoon-and-stairs-476A.cpp` | Dreamoon and Stairs | 476A |
| `p29-chewbacca-514A.cpp` | Chewbacca | 514A |
| `p30-olesya-and-rodion-584A.cpp` | Olesya and Rodion | 584A |
| `p31-launch-of-collider-699A.cpp` | Launch of Collider | 699A |
| `p32-arpas-hard-exam-742A.cpp` | Arpas Hard Exam | 742A |
| `p33-mahmoud-and-a-triangle-766B.cpp` | Mahmoud and a Triangle | 766B |
| `p34-balanced-rating-changes-1237A.cpp` | Balanced Rating Changes | 1237A |
| `p35-mountain-scenery-218A.cpp` | Mountain Scenery | 218A |
| `p36-polo-and-segments-289A.cpp` | Polo and Segments | 289A |
| `p37-yaroslav-and-permutations-296A.cpp` | Yaroslav and Permutations | 296A |
| `p38-ksenia-and-pan-scales-382A.cpp` | Ksenia and Pan Scales | 382A |
| `p39-snacktower-767A.cpp` | Snacktower | 767A |
| `p40-triangles-on-rectangle-47B.cpp` | Triangles on Rectangle | 47B |
| `p41-easter-eggs-78B.cpp` | Easter Eggs | 78B |
| `p42-dzy-loves-chessboard-445A.cpp` | Dzy Loves Chessboard | 445A |
| `p43-postcard-1099C.cpp` | Postcard | 1099C |

### المستوى التالت: صعب (CF 1300-1700)

| الملف | المسألة | على Codeforces |
|---|---|---|
| `p44-t-primes-230B.cpp` | T Primes | 230B |
| `p45-cut-ribbon-189A.cpp` | Cut Ribbon | 189A |
| `p46-from-s-to-t-1194C.cpp` | From S to T | 1194C |
| `p47-triangle-18A.cpp` | Triangle | 18A |
| `p48-two-squares-993A.cpp` | Two Squares | 993A |
| `p49-strange-addition-305A.cpp` | Strange Addition | 305A |
| `p50-stars-drawing-1015E1.cpp` | Stars Drawing | 1015E1 |

## المشروع النهائي (تلات نسخ)

المشروع النهائي هو **لوحة نتايج مسابقة برمجة**: فرق، تسليمات، حلول، جزاءات، وترتيب. موجود بتلات نسخ، والتلاتة بيطلعوا نفس النتيجة رقم برقم:

```
=== لوحة النتايج ===
#1 فريق النيل — حل: 2 — الزمن: 62
#2 فريق الصحراء — حل: 1 — الزمن: 9
#3 فريق الواحة — حل: 1 — الزمن: 45
```

### ١. نسخة C++ (الأساسية، ودي اللي ليها علاقة بالشيت)

```
cd capstone
g++ -std=c++17 -O2 capstone-scoreboard.cpp -o score
./score
```

مش بتاخد أي مدخلات، بتشغّل سيناريو جاهز وتطبع اللوحة على طول.

### ٢. نسخة PHP (نفس المنطق بلغة تانية، اختيارية)

```
cd capstone-php
php capstone-scoreboard.php
```

محتاجة PHP 8 متثبت. لو مش متثبت عندك، خطوات التثبيت بالتفصيل (ويندوز وماك ولينكس) موجودة في ريبو الكورس التاني: https://github.com/eslam-mohamady/problem-solving-php-laravel

### ٣. نسخة Laravel (اختيارية، تطبيق ويب حقيقي)

نفس اللوحة، بس التسليمات والفرق في جداول داتابيز، والحساب في Service، والعرض بـ API. محتاجة Composer وإنترنت أول مرة:

```
composer create-project laravel/laravel scoreboard-app
cd scoreboard-app
php artisan install:api
```

وبعدين تنسخ ملفات فولدر `capstone-laravel-scoreboard` فوق المشروع بنفس المسارات، وتخلي `DB_CONNECTION=sqlite` في ملف `.env`، وتعمل ملف فاضي اسمه `database/database.sqlite`، وبعدين:

```
php artisan migrate
php artisan demo:scoreboard
php artisan serve
```

الخطوات كلها والشرح في `capstone-laravel-scoreboard/README.md`.

### ملفات المشروع النهائي

| المكان | إيه اللي فيه |
|---|---|
| `capstone/capstone-scoreboard.cpp` | النسخة الأساسية بـ C++ |
| `capstone-php/capstone-scoreboard.php` | نفس اللوحة بـ PHP نقي |
| `capstone-laravel-scoreboard/` | نفس اللوحة كتطبيق Laravel: جداول + Service + API |

## ملاحظات مهمة

- **كل الحلول بـ C++17:** عشان كده لازم `-std=c++17` في أمر الترجمة. من غيرها ممكن تطلعلك أخطاء زي `'auto' changes meaning` أو `structured bindings`.
- **كل حل بيقرا من التيرمنال:** مفيش ملفات مدخلات جوه الريبو، المدخلات بتيجي من sample المسألة على Codeforces.
- **الملفات دي حلول كاملة:** مش تمارين ناقصة. عشان تتعلم، جرّب تحل المسألة قبل ما تفتح الملف.
- **أسماء الملفات فيها رقم Codeforces:** `p01-watermelon-4A.cpp` معناه مسألة ٤ على Codeforces. آخر جزء من الاسم هو الرقم.
- **الترتيب بالمستوى مش بالدرس:** الفولدرات متقسمة ٨٠٠ / ٩٠٠-١٢٠٠ / ١٣٠٠-١٧٠٠، ابدأ من الأول وامشي بالترتيب.
- **المشروع النهائي مش محتاج حاجة زيادة** غير المترجم اللي ثبّته فوق. نسخة PHP محتاجة PHP 8، ونسخة Laravel محتاجة Composer (اختيارية).
- **لو عايز تشتغل على كل المسائل:** تقدر تعمل سكريبت يترجم كل الملفات مرة واحدة:
  ```
  for f in */*.cpp; do g++ -std=c++17 -O2 "$f" -o "${f%.cpp}"; done
  ```
  (ده بيشتغل على لينكس وماك وWSL. على ويندوز في PowerShell الأمر مختلف.)

بالتوفيق!
