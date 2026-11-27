// مسألة 24: Delete from the Left (1005B) — CF 900
// الفكرة: نمسح من شمال كل سلسلة لحد ما يتساووا.
// نلاقي أطول لاحقة مشتركة (من الآخر)، والجواب = الباقي من الاتنين.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;
    int i = s.size() - 1, j = t.size() - 1, common = 0;
    while (i >= 0 && j >= 0 && s[i] == t[j]) { i--; j--; common++; }
    cout << (int)s.size() + (int)t.size() - 2 * common << "\n";
    return 0;
}
