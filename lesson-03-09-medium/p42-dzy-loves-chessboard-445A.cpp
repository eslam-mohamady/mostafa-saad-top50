// مسألة 42: DZY Loves Chessboard (445A) — CF 1200
// الفكرة: لوّن الشبكة زي رقعة الشطرنج: الخلية (i,j) سوداء لو
// i+j زوجي، بيضاء لو فردي. الجيران دايمًا ألوان مختلفة.
// الخلايا المقفولة '-' تفضل زي ما هي.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> g(n);
    for (auto& row : g) cin >> row;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '.')
                g[i][j] = ((i + j) % 2 == 0) ? 'B' : 'W';
        }
        cout << g[i] << "\n";
    }
    return 0;
}
