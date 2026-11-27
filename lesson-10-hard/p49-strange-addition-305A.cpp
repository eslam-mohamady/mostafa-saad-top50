// مسألة 49: Strange Addition (305A) — CF 1700
// الفكرة: اختار أكبر مجموعة أرقام بحيث جمع أي رقمين بيدي رقم
// من غير "حمل" (carry) في أي خانة. الخانات 0-9 لكل رقم <= 100.
// القاعدة: على الأكثر رقم واحد فيه خانة آحاد غير صفرية، ورقم واحد
// فيه خانة عشرات غير صفرية، ورقم واحد فيه مئات... بالإضافة لكل الأصفار.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (auto& x : a) cin >> x;

    vector<int> ans;
    int units = -1, tens = -1, hundreds = -1, both = -1;
    bool zero = false;
    for (int x : a) {
        if (x == 0) { zero = true; continue; }
        int u = x % 10, t = (x / 10) % 10, h = x / 100;
        if (x == 100) hundreds = x;
        else if (t == 0 && u != 0) units = x;      // خانة آحاد بس
        else if (u == 0 && t != 0) tens = x;       // خانة عشرات بس
        else if (u == 0 && t == 0) hundreds = x;   // زي 100 مش بيوصل هنا
        else if (h == 0 && both == -1) both = x;   // رقم من خانتين (احتياطي)
    }
    // نجمع: رقم واحد من كل نوع كحد أقصى + صفر
    if (units != -1) ans.push_back(units);
    if (tens != -1) ans.push_back(tens);
    if (hundreds != -1) ans.push_back(hundreds);
    if (ans.empty() && both != -1) ans.push_back(both);
    if (zero) ans.push_back(0);
    if (ans.empty()) ans.push_back(a[0]);
    cout << ans.size() << "\n";
    for (int i = 0; i < (int)ans.size(); i++)
        cout << ans[i] << (i + 1 < (int)ans.size() ? " " : "\n");
    return 0;
}
