// مسألة 9: Team Olympiad (490A) — CF 800
// الفكرة: كل طفل نوعه 1 أو 2 أو 3. نجمع مواقع كل نوع في قائمة،
// ونكون فرق من كل نوع واحد: عدد الفرق = أصغر قائمة.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> pos[4]; // pos[1] مواقع أطفال النوع 1 وهكذا
    for (int i = 1; i <= n; i++) {
        int t;
        cin >> t;
        pos[t].push_back(i);
    }
    int teams = min(pos[1].size(), min(pos[2].size(), pos[3].size()));
    cout << teams << "\n";
    for (int i = 0; i < teams; i++)
        cout << pos[1][i] << " " << pos[2][i] << " " << pos[3][i] << "\n";
    return 0;
}
