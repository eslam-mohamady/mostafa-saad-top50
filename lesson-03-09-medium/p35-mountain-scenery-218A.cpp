// مسألة 35: Mountain Scenery (218A) — CF 1000
// الفكرة: القمم في المواقع الفردية (1,3,5...). كل قمة نقدر
// ننقصها 1 لو بعد النقصان لسه أعلى من جارتيها بـ 2 على الأقل.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(2 * n + 1);
    for (auto& x : a) cin >> x;
    for (int i = 1; i < 2 * n && k > 0; i += 2) {
        if (a[i] - 1 > a[i - 1] && a[i] - 1 > a[i + 1]) {
            a[i]--;
            k--;
        }
    }
    for (int i = 0; i < 2 * n + 1; i++)
        cout << a[i] << (i + 1 < 2 * n + 1 ? " " : "\n");
    return 0;
}
