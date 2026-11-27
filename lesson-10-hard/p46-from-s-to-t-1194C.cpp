// مسألة 46: From S To T (1194C) — CF 1300
// الفكرة (مؤشرين): نقدر نضيف حروف من p جوه s عشان نوصل لـ t.
// يعني s لازم تبقى subsequence من t، والحروف الناقصة لازم تكون
// متاحة في p بالعدد الكافي.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        string s, t, p;
        cin >> s >> t >> p;
        // 1) هل s subsequence من t؟ (بنفس الترتيب)
        int i = 0, j = 0;
        while (i < (int)s.size() && j < (int)t.size()) {
            if (s[i] == t[j]) i++;
            j++;
        }
        if (i < (int)s.size()) { cout << "NO\n"; continue; }
        // 2) الحروف الناقصة متاحة في p؟
        // الحروف الناقصة = count(t) - count(s)، ولازم تكون متاحة في p
        int cntT[26] = {}, cntS[26] = {}, cntP[26] = {};
        for (char c : t) cntT[c - 'a']++;
        for (char c : s) cntS[c - 'a']++;
        for (char c : p) cntP[c - 'a']++;
        bool ok = true;
        for (int k = 0; k < 26; k++)
            if (cntS[k] + cntP[k] < cntT[k]) ok = false;
        cout << (ok ? "YES" : "NO") << "\n";
    }
    return 0;
}
