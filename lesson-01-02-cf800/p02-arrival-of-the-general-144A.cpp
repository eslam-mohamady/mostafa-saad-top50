// مسألة 2: Arrival of the General (144A) — CF 800
// الفكرة: نخلي أطول واحد أول الصف وأقصر واحد آخر الصف بالتبديلات المتجاورة.
// نلاقي موقع الأطول (أول ظهور) وموقع الأقصر (آخر ظهور).
// عدد التبديلات = موقع الأطول + (n-1 - موقع الأقصر)،
// ولو الأطول كان ورا الأقصر نطرح 1 لأن تبديلة واحدة اتحسبت مرتين.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;

    int mx = 0, mn = 0; // مواقع الأطول (أول واحد) والأقصر (آخر واحد)
    for (int i = 0; i < n; i++) {
        if (a[i] > a[mx]) mx = i;
        if (a[i] <= a[mn]) mn = i;
    }
    int ans = mx + (n - 1 - mn);
    if (mx > mn) ans--;
    cout << ans << "\n";
    return 0;
}
