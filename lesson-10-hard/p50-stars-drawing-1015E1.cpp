// مسألة 50: Stars Drawing (1015E1) — CF 1700
// الفكرة: شبكة فيها '*' و '.'. نرسم نجوم (+ بأحجام مختلفة) تغطي
// كل الـ '*' بالظبط. نلاقي لكل خلية أكبر نجمة ممكنة مركزها فيها،
// نعلم الخلايا المتغطية، وفي الآخر نتأكد إن كل '*' اتغطت.
#include <iostream>
#include <vector>
#include <string>
#include <tuple>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> g(n);
    for (auto& row : g) cin >> row;

    vector<vector<bool>> covered(n, vector<bool>(m, false));
    vector<tuple<int,int,int>> stars; // (صف، عمود، حجم)

    for (int i = 1; i < n - 1; i++)
        for (int j = 1; j < m - 1; j++) {
            if (g[i][j] != '*') continue;
            // أكبر حجم نجمة مركزها (i,j)
            int s = 0;
            while (i - s - 1 >= 0 && i + s + 1 < n && j - s - 1 >= 0 && j + s + 1 < m
                && g[i-s-1][j] == '*' && g[i+s+1][j] == '*'
                && g[i][j-s-1] == '*' && g[i][j+s+1] == '*') s++;
            if (s > 0) {
                stars.push_back({i, j, s});
                // علم كل خلايا النجمة
                for (int k = -s; k <= s; k++) {
                    covered[i + k][j] = true;
                    covered[i][j + k] = true;
                }
            }
        }

    // تحقق: كل '*' اتغطت؟
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (g[i][j] == '*' && !covered[i][j]) { cout << -1 << "\n"; return 0; }

    cout << stars.size() << "\n";
    for (auto& [i, j, s] : stars)
        cout << i + 1 << " " << j + 1 << " " << s << "\n"; // ترقيم من 1
    return 0;
}
