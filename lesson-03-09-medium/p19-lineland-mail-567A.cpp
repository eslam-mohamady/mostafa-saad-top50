// مسألة 19: Lineland Mail (567A) — CF 900
// الفكرة: المدن مرتبة على خط. لكل مدينة:
// أقرب تكلفة = أصغر مسافة للجار الشمال أو اليمين (الأطراف ليها جار واحد).
// أبعد تكلفة = أكبر مسافة لأول أو آخر مدينة.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> x(n);
    for (auto& v : x) cin >> v;
    for (int i = 0; i < n; i++) {
        long long mn, mx;
        if (i == 0) mn = x[1] - x[0];
        else if (i == n - 1) mn = x[n - 1] - x[n - 2];
        else mn = min(x[i] - x[i - 1], x[i + 1] - x[i]);
        mx = max(x[i] - x[0], x[n - 1] - x[i]);
        cout << mn << " " << mx << "\n";
    }
    return 0;
}
