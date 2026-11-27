// مسألة 28: Dreamoon and Stairs (476A) — CF 1000
// الفكرة: كل خطوة سلم أو سلمين. عايزين أقل عدد حركات يوصل n
// ويكون من مضاعفات m. أقل حركات = ceil(n/2) (كلها سلمين).
// ندور على أول مضاعف لـ m >= ceil(n/2) ومش أكبر من n.
#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int lo = (n + 1) / 2; // أقل عدد حركات ممكن
    // أول مضاعف لـ m >= lo
    int ans = ((lo + m - 1) / m) * m;
    cout << (ans <= n ? ans : -1) << "\n";
    return 0;
}
