// مسألة 36: Polo the Penguin and Segments (289A) — CF 1000
// الفكرة: نجمع أطوال كل القطاعات، ونحتاج نضيف أقل عدد خانات
// يخلي المجموع من مضاعفات k. الجواب = (k - مجموع % k) % k.
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;
        sum += r - l + 1; // طول القطاع
    }
    cout << (k - sum % k) % k << "\n";
    return 0;
}
