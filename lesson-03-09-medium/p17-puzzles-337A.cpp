// مسألة 17: Puzzles (337A) — CF 900
// الفكرة: نشتري n قطع من m بحيث الفرق بين أغلى وأرخص قطعة أقل ما يمكن.
// رتب القطع، وجرب كل نافذة منزلقة بطول n: أصغر فرق (آخر - أول) هو الجواب.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(m);
    for (auto& x : a) cin >> x;
    sort(a.begin(), a.end());

    int ans = 1e9;
    for (int i = 0; i + n <= m; i++)
        ans = min(ans, a[i + n - 1] - a[i]); // نافذة بطول n
    cout << ans << "\n";
    return 0;
}
