// مسألة 11: The New Year: Meeting Friends (723A) — CF 800
// الفكرة: أفضل نقطة تقابل هي الوسيط (القيمة اللي في النص بعد الترتيب).
// المسافة الكلية = أكبر نقطة - أصغر نقطة.
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[3];
    cin >> a[0] >> a[1] >> a[2];
    sort(a, a + 3);
    cout << a[2] - a[0] << "\n"; // الوسط بيلغي نفسه
    return 0;
}
