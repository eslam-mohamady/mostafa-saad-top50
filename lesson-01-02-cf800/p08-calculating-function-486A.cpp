// مسألة 8: Calculating Function (486A) — CF 800
// f(n) = -1+2-3+4-...+(-1)^n*n
// الحلقة هتجيب Time Limit لأن n ممكن 10^15.
// بالملاحظة: كل زوج (-(2k-1) + 2k) = 1، يعني n زوجي: f = n/2.
// n فردي: f = (n-1)/2 - n = -(n+1)/2.
#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << (n % 2 == 0 ? n / 2 : -(n + 1) / 2) << "\n";
    return 0;
}
