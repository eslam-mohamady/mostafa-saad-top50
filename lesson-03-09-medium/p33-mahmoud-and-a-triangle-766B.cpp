// مسألة 33: Mahmoud and a Triangle (766B) — CF 1000
// الفكرة: مثلث صح لازم مجموع أي ضلعين > التالت.
// بعد الترتيب، يكفي نفحص كل ثلاثة متتاليين: لو أصغر اتنين
// مجموعهم أكبر من التالت يبقى فيه مثلث.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (auto& x : a) cin >> x;
    sort(a.begin(), a.end());
    for (int i = 0; i + 2 < n; i++) {
        if (a[i] + a[i + 1] > a[i + 2]) { cout << "YES\n"; return 0; }
    }
    cout << "NO\n";
    return 0;
}
