// مسألة 39: Snacktower (767A) — CF 1000
// الفكرة: البرج بيتبني من الأكبر للأصغر. كل يوم بينزل حجم معين،
// ونطبع اللي نقدر نركبه من فوق لتحت. نستخدم set/علمات وصول
// ومؤشر "next" للحجم المطلوب حاليًا.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<bool> arrived(n + 1, false);
    int next = n; // أكبر حجم مستنينه
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arrived[x] = true;
        // ركب كل اللي تقدر عليه من فوق لتحت
        bool first = true;
        while (next >= 1 && arrived[next]) {
            if (!first) cout << " ";
            cout << next--;
            first = false;
        }
        cout << "\n"; // سطر لكل يوم حتى لو فاضي
    }
    return 0;
}
