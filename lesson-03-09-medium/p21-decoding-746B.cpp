// مسألة 21: Decoding (746B) — CF 900
// الفكرة: الترميز بياخد الحروف بالتبادل من نص وطرف.
// العكس: نقرأ السلسلة المشفرة من الآخر للأول، ونضيف كل حرف
// يمين أو شمال النتيجة بالتبادل حسب طولها الأصلي.
#include <iostream>
#include <string>
#include <deque>
using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s;
    deque<char> dq;
    // نرجع من آخر حرف للأول
    for (int i = n - 1; i >= 0; i--) {
        // لو المكان في النتيجة النهائية زوجي (من الشمال) حط يمين، وإلا شمال
        if ((n - 1 - i) % 2 == 0) dq.push_back(s[i]);
        else dq.push_front(s[i]);
    }
    for (char c : dq) cout << c;
    cout << "\n";
    return 0;
}
