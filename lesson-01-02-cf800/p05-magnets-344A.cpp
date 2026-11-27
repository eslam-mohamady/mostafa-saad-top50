// مسألة 5: Magnets (344A) — CF 800
// الفكرة: كل مغناطيس "01" أو "10". مجموعة جديدة بتبدأ لما المغناطيس
// الحالي يختلف عن اللي قبله. نعد التغيرات + 1.
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    string prev = "", cur;
    int groups = 0;
    for (int i = 0; i < n; i++) {
        cin >> cur;
        if (cur != prev) groups++; // بداية مجموعة جديدة
        prev = cur;
    }
    cout << groups << "\n";
    return 0;
}
