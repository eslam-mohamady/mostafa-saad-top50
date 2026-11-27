// مسألة 43: Postcard (1099C) — CF 1200
// الفكرة: الرسالة فيها حروف و '*' (الحرف اللي قبلها يتكرر 0 أو أكتر)
// و '?' (الحرف اللي قبلها ييجي مرة أو لأ). عايزين طول k بالظبط.
// نحسب أقل طول ممكن (كل * و ? بتمسح اللي قبلها) وأطول طول ممكن،
// ولو k بينهم نبني الحل: نضيف التكرارات المطلوبة على أول * نقابلها.
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    int k;
    cin >> s >> k;

    int base = 0;      // عدد الحروف الحقيقية
    int stars = 0, qs = 0;
    for (char c : s) {
        if (c == '*') stars++;
        else if (c == '?') qs++;
        else base++;
    }
    int minLen = base - stars - qs; // كل علامة ممكن تمسح حرف
    // أطول طول: بلا نهاية لو فيه *، غير كده base
    if (k < minLen || (stars == 0 && k > base)) {
        cout << "Impossible\n";
        return 0;
    }

    // البناء: الحروف العادية ثابتة، والعلامات الاختيارية نقرر لكل واحدة
    string result;
    int need = k - minLen; // عدد الحروف الإضافية المطلوبة
    for (int i = 0; i < (int)s.size(); i++) {
        if (s[i] == '*' || s[i] == '?') continue; // نتعامل معاها مع اللي قبلها
        // هل الحرف ده اتبعت علامة؟
        bool hasStar = (i + 1 < (int)s.size() && s[i + 1] == '*');
        bool hasQ = (i + 1 < (int)s.size() && s[i + 1] == '?');
        if (hasStar) {
            // نضيف الحرف need+1 مرة لو لسه محتاجين، وإلا مرة واحدة لأ... 
            // نستخدم أول * للإضافات كلها: نطبع الحرف need+1 مرة
            if (need > 0) {
                for (int j = 0; j <= need; j++) result += s[i];
                need = 0;
            }
            // غير كده: صفر مرة (من مسألة الـ minLen)
        } else if (hasQ) {
            if (need > 0) { result += s[i]; need--; }
            // غير كده: صفر
        } else {
            result += s[i];
        }
    }
    cout << result << "\n";
    return 0;
}
