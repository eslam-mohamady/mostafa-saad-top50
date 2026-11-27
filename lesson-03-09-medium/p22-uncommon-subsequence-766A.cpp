// مسألة 22: Mahmoud and Longest Uncommon Subsequence (766A) — CF 900
// الفكرة (ملاحظة): لو السلسلتين مختلفتين، أطول subsequence غير مشترك
// هو طول الأطول فيهم (السلسلة كلها مش subsequence للتانية).
// لو متساويتين: -1.
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string a, b;
    cin >> a >> b;
    if (a == b) cout << -1 << "\n";
    else cout << max(a.size(), b.size()) << "\n";
    return 0;
}
