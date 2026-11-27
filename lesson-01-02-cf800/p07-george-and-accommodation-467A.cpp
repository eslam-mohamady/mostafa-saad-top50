// مسألة 7: George and Accommodation (467A) — CF 800
// الفكرة: نعد الغرف اللي فيها مكان لشخصين: السعة - الموجودين >= 2.
#include <iostream>
using namespace std;

int main() {
    int n, p, q, ans = 0;
    cin >> n;
    while (n--) {
        cin >> p >> q;      // p موجودين، q السعة
        if (q - p >= 2) ans++;
    }
    cout << ans << "\n";
    return 0;
}
