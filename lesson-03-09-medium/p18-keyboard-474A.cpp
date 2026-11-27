// مسألة 18: Keyboard (474A) — CF 900
// الفكرة: صف الكيبورد "qwertyuiopasdfghjkl;zxcvbnm,./"
// لو الكاتب إزاح يمين (R) يبقى الحرف الأصلي هو اللي على شمال المكتوب، والعكس.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string kb = "qwertyuiopasdfghjkl;zxcvbnm,./";
    char dir;
    string s;
    cin >> dir >> s;
    for (char c : s) {
        int i = kb.find(c);
        cout << (dir == 'R' ? kb[i - 1] : kb[i + 1]);
    }
    cout << "\n";
    return 0;
}
