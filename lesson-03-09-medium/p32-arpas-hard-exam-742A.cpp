// مسألة 32: Arpa's hard exam (742A) — CF 1000
// الفكرة: المطلوب الرقم الأخير لـ 1378^n. الأرقام الأخيرة لأي أس
// بتدور في دورة: 8,4,2,6 وتتكرر كل 4. n=0 بيدي 1.
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    if (n == 0) { cout << 1 << "\n"; return 0; }
    int cycle[4] = {8, 4, 2, 6};
    cout << cycle[(n - 1) % 4] << "\n";
    return 0;
}
