// مسألة 34: Balanced Rating Changes (1237A) — CF 1000
// الفكرة: نقسم كل تقييم على 2. الأعداد الفردية بتدي كسر .5
// فنقرب مرة لفوق ومرة لتحت بالتبادل عشان المجموع يفضل صفر.
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    bool up = true; // التقريب الجاي لفوق ولا لتحت
    while (n--) {
        int x;
        cin >> x;
        if (x % 2 == 0) {
            cout << x / 2 << "\n";
        } else {
            // فردي: بالتبادل
            if (up) cout << (x + 1) / 2 << "\n";
            else cout << (x - 1) / 2 << "\n";
            up = !up;
        }
    }
    return 0;
}
