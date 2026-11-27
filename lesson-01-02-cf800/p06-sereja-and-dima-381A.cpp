// مسألة 6: Sereja and Dima (381A) — CF 800
// الفكرة: مؤشرين على طرفي المصفوفة. كل لاعب في دوره ياخد الأكبر
// من الطرفين (اللعبة جشعة: كل واحد بيختار الأفضل لنفسه).
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;

    int l = 0, r = n - 1, sereja = 0, dima = 0;
    bool serejaTurn = true;
    while (l <= r) {
        int pick = (a[l] > a[r]) ? a[l++] : a[r--]; // خد الأكبر من الطرفين
        if (serejaTurn) sereja += pick; else dima += pick;
        serejaTurn = !serejaTurn;
    }
    cout << sereja << " " << dima << "\n";
    return 0;
}
