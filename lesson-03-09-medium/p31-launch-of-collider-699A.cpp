// مسألة 31: Launch of Collider (699A) — CF 1000
// الفكرة: جسيمات R بتتحرك يمين و L شمال بنفس السرعة.
// التصادم بيحصل بس لما R يكون شمال L. الزمن = نصف المسافة.
// نلف على كل زوج R-L متتالي وناخد أقل زمن.
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    string dir;
    cin >> n >> dir;
    vector<long long> x(n);
    for (auto& v : x) cin >> v;

    long long ans = -1;
    for (int i = 0; i + 1 < n; i++) {
        if (dir[i] == 'R' && dir[i + 1] == 'L') {
            long long t = (x[i + 1] - x[i]) / 2;
            if (ans == -1 || t < ans) ans = t;
        }
    }
    cout << ans << "\n";
    return 0;
}
