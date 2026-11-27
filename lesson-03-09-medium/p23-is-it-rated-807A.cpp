// مسألة 23: Is it rated? (807A) — CF 900
// الفكرة: لو أي تقييم اتغير (a != b) يبقى rated.
// لو التقييمات قبل وبعد متساوية: شوف لو القايمة مرتبة تنازليًا
// يبقى maybe، غير كده unrated.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    bool changed = false;
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        if (a[i] != b[i]) changed = true;
    }
    if (changed) { cout << "rated\n"; return 0; }
    for (int i = 1; i < n; i++)
        if (a[i] > a[i - 1]) { cout << "unrated\n"; return 0; }
    cout << "maybe\n";
    return 0;
}
