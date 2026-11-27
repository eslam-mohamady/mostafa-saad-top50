// مسألة 29: Chewbaсca and Number (514A) — CF 1000
// الفكرة: كل خانة x نقدر نبدلها بـ 9-x. نبدل بس لو بتصغّر الرقم.
// استثناء: أول خانة مايبقاش فيها 0 (ممنوع صفر بادئ).
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    for (int i = 0; i < (int)s.size(); i++) {
        int d = s[i] - '0';
        int inv = 9 - d;
        if (inv < d && !(i == 0 && inv == 0)) s[i] = '0' + inv;
    }
    cout << s << "\n";
    return 0;
}
