// مسألة 30: Olesya and Rodion (584A) — CF 1000
// الفكرة (بناء): عايزين رقم من n خانة يقبل القسمة على t.
// t=10 محتاج n>=2 والرقم 1 ووراه أصفار. غير كده: الرقم كله
// من خانة t نفسها (مثل t=7: 777...7) بينفع دايمًا.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    if (t == 10) {
        if (n == 1) { cout << -1 << "\n"; return 0; }
        cout << 1 << string(n - 1, '0') << "\n";
    } else {
        cout << string(n, '0' + t) << "\n";
    }
    return 0;
}
