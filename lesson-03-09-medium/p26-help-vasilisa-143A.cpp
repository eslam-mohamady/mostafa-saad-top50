// مسألة 26: Help Vasilisa the Wise 2 (143A) — CF 900
// الفكرة: 4 خلايا من 1 لـ 9 مختلفة، والمدخلات بتدي مجموع
// كل صف وعمود وقطر. الاحتمالات قليلة: نجرب كل قيمة ممكنة
// للخلايا (بحث شامل) ونفحص كل الشروط.
#include <iostream>
using namespace std;

int main() {
    int r1, r2, c1, c2, d1, d2;
    cin >> r1 >> r2 >> c1 >> c2 >> d1 >> d2;
    for (int a = 1; a <= 9; a++)
        for (int b = 1; b <= 9; b++) {
            if (b == a || a + b != r1) continue;
            for (int c = 1; c <= 9; c++) {
                if (c == a || c == b || a + c != c1) continue;
                for (int d = 1; d <= 9; d++) {
                    if (d == a || d == b || d == c) continue;
                    if (b + d == c2 && c + d == r2 && a + d == d1 && b + c == d2) {
                        cout << a << " " << b << "\n" << c << " " << d << "\n";
                        return 0;
                    }
                }
            }
        }
    cout << -1 << "\n"; // مفيش حل
    return 0;
}
