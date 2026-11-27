// مسألة 20: Juicer (709A) — CF 900
// الفكرة: محاكاة: نضيف كل برتقالة (مقاسها <= b) للعصارة،
// ولما المحتوى يعدي d نفرّغ (عداد التفريغات).
#include <iostream>
using namespace std;

int main() {
    int n, b, d;
    cin >> n >> b >> d;
    long long cur = 0;
    int empties = 0;
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        if (a > b) continue;       // كبيرة: مترمية
        cur += a;
        if (cur > d) { empties++; cur = 0; }
    }
    cout << empties << "\n";
    return 0;
}
