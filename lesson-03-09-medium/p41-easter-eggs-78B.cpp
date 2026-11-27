// مسألة 41: Easter Eggs (78B) — CF 1000
// الفكرة: 7 بيضات ملونة بألوان قوس قزح، نرتبهم في دائرة بحيث
// أي بيضتين متقاربتين (مسافة <= 2) ألوانهم مختلفة.
// الترتيب المعروف: R O Y G B I V مرتب بقفزات: ROYGBIV -> 
// الترتيب الآمن: R O Y G B I V مش كفاية، نستخدم نمط القفز بـ 3.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string colors = "ROYGBIV";
    // ترتيب بحيث أي لونين متشابهين بعاد عن بعض بـ 3 على الأقل
    string order = "ROYG BIV"; // نرتب بالقفز: 0,3,6,1,4,2,5 -> ROGBIVY؟ نستخدم الترتيب المعروف الصح:
    string ans = "ROYGBIV";
    // الترتيب اللي بيضمن المسافات: نطبع بنمط 0 3 6 2 5 1 4
    int idx[7] = {0, 3, 6, 2, 5, 1, 4};
    for (int i = 0; i < 7; i++) cout << colors[idx[i]];
    cout << "\n";
    return 0;
}
