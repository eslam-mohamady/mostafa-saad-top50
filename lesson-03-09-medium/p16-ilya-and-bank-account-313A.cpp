// مسألة 16: Ilya and Bank Account (313A) — CF 900
// الفكرة: لو الرقم سالب، نقدر نمسح آخر خانة أو اللي قبلها.
// نجرب الاتنين وناخد الأكبر (الأقل ضررًا). لو موجب نسيبه.
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long n;
    cin >> n;
    if (n >= 0) { cout << n << "\n"; return 0; }
    // مثال: -12345 → -1234 أو -1235
    long long opt1 = n / 10;                    // امسح آخر خانة
    long long opt2 = (n / 100) * 10 + n % 10;   // امسح اللي قبل الأخيرة
    cout << max(opt1, opt2) << "\n";
    return 0;
}
