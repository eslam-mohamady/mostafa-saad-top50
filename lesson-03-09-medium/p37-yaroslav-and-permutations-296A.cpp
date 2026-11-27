// مسألة 37: Yaroslav and Permutations (296A) — CF 1000
// الفكرة: نقدر نرتب بحيث مفيش عنصرين متساويين متجاورين؟
// الشرط: أكثر عنصر تكرارًا مش أكتر من نص المصفوفة (مدورة لفوق).
#include <iostream>
#include <map>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<int, int> cnt;
    int mx = 0;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mx = max(mx, ++cnt[x]);
    }
    cout << (mx <= (n + 1) / 2 ? "YES" : "NO") << "\n";
    return 0;
}
