// مسألة 1: Watermelon (Codeforces 4A) — CF 800
// الفكرة: البطيخة تتقسم لجزأين زوجيين موجبين؟
// العدد الزوجي الوحيد اللي مينفعش هو 2 (لأن 2 = 0+2 والصفر مش موجب).
// أي عدد زوجي أكبر من 2 ينفع، والفردي مستحيل.
#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;
    // زوجي وأكبر من 2؟
    cout << (w % 2 == 0 && w > 2 ? "YES" : "NO") << "\n";
    return 0;
}
