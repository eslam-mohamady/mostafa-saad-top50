// مسألة 12: Night at the Museum (731A) — CF 800
// الفكرة: عجلة حروف دائرية من a لـ z. من حرف لحرف المسافة أقصر
// اتجاهين: مباشر |diff| أو حوالين العجلة 26-|diff|.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    char cur = 'a';
    int steps = 0;
    for (char c : s) {
        int d = abs(c - cur);
        steps += min(d, 26 - d); // أقصر اتجاه على العجلة
        cur = c;
    }
    cout << steps << "\n";
    return 0;
}
