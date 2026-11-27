// مسألة 14: Marks (152A) — CF 900
// الفكرة: لكل مادة (عمود) نلاقي أعلى درجة، وأي طالب عنده الأعلى
// في أي مادة يتحسب "ناجح متميز". نستخدم مجموعة عشان التكرار مايتعدش.
#include <iostream>
#include <vector>
#include <string>
#include <set>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> g(n);
    for (auto& row : g) cin >> row;

    vector<bool> best(n, false);
    for (int subj = 0; subj < m; subj++) {          // كل عمود
        char mx = '0';
        for (int i = 0; i < n; i++) mx = max(mx, g[i][subj]);
        for (int i = 0; i < n; i++)
            if (g[i][subj] == mx) best[i] = true;   // عنده الأعلى في المادة دي
    }
    int ans = 0;
    for (bool b : best) ans += b;
    cout << ans << "\n";
    return 0;
}
