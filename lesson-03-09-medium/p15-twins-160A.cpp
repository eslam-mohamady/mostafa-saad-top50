// مسألة 15: Twins (160A) — CF 900
// الفكرة (جشع): عايز أقل عدد عملات مجموعها أكبر من الباقي.
// رتب تنازلي وخد من الأكبر لحد ما مجموعك يعدي نص الإجمالي.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int total = 0;
    for (auto& x : a) { cin >> x; total += x; }
    sort(a.rbegin(), a.rend()); // تنازلي

    int mine = 0, cnt = 0;
    for (int x : a) {
        if (mine > total - mine) break; // عديت الباقي؟ خلاص
        mine += x;
        cnt++;
    }
    cout << cnt << "\n";
    return 0;
}
