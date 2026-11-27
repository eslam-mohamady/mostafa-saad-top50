// مسألة 3: Shaass and Oskols (294A) — CF 800
// الفكرة: محاكاة مباشرة. كل طلقة في سلك i بتقتل عصفور رقم y:
// اللي على شماله (y-1) بينتقلوا للسلك اللي قبله،
// واللي على يمينه بينتقلوا للسلك اللي بعده.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> birds(n);
    for (auto& x : birds) cin >> x;

    int m;
    cin >> m;
    while (m--) {
        int x, y;
        cin >> x >> y;
        x--; // نحول لترقيم من صفر
        int left = y - 1;                 // عصافير تطير للسلك السابق
        int right = birds[x] - y;         // عصافير تطير للسلك التالي
        birds[x] = 0;                     // الباقي اتقتل
        if (x > 0) birds[x - 1] += left;
        if (x < n - 1) birds[x + 1] += right;
    }
    for (int x : birds) cout << x << "\n";
    return 0;
}
