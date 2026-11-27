// مسألة 13: Bear and Big Brother (791A) — CF 800
// الفكرة: Limak بيتضاعف وزنه ×3 كل سنة وأخوه ×2.
// نعد السنين لحد ما Limak يعدي أخوه بصرامة.
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    int years = 0;
    while (a <= b) {
        a *= 3;
        b *= 2;
        years++;
    }
    cout << years << "\n";
    return 0;
}
