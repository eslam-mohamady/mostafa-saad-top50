// مسألة 27: Dragons (230A) — CF 1000
// الفكرة (جشع): رتب التنانين بقوتها تصاعديًا. واجه الأضعف الأول:
// لو قوتك أكبر منه تكسب وتزود مكافأته، غير كده تخسر.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int s, n;
    cin >> s >> n;
    vector<pair<int,int>> d(n);
    for (auto& [x, y] : d) cin >> x >> y;
    sort(d.begin(), d.end()); // الأضعف الأول
    for (auto& [x, y] : d) {
        if (s <= x) { cout << "NO\n"; return 0; } // مش قادر تهزمه
        s += y; // كسبت: خد المكافأة
    }
    cout << "YES\n";
    return 0;
}
