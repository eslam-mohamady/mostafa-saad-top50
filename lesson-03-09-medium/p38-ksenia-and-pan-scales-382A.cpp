// مسألة 38: Ksenia and Pan Scales (382A) — CF 1000
// الفكرة: ميزان بكفتين، وعندنا أوزان زيادة نوزعها.
// نحسب الفرق بين الكفتين، ولو الأوزان المتبقية مجموعها = الفرق
// بالظبط ويمكن توزيعها... في الحقيقة الشرط: فرق الوزن لازم
// يساوي عدد الأوزان الباقية (كل وزن وحدة واحدة).
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s, extra;
    cin >> s >> extra;
    auto bar = s.find('|');
    int left = bar, right = s.size() - bar - 1;
    int diff = abs(left - right);
    int e = extra.size();
    // لازم الأوزان تكفي الفرق، والباقي يتوزع بالتساوي على الكفتين
    if (e >= diff && (e - diff) % 2 == 0) {
        string L = s.substr(0, bar), R = s.substr(bar + 1);
        int need = diff, i = 0;
        // ضيف للكفة الأخف الأول
        string& lighter = (left < right) ? L : R;
        while (need--) lighter += extra[i++];
        // الباقي بالتساوي
        while (i < e) { L += extra[i++]; if (i < e) R += extra[i++]; }
        cout << L << "|" << R << "\n";
    } else {
        cout << "Impossible\n";
    }
    return 0;
}
