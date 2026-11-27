// مسألة 4: Helpful Maths (339A) — CF 800
// الفكرة: المدخل جمع زي "3+2+1". المطلوب نرتب الأرقام تصاعديًا.
// نقسم النص على علامة + ونجمع الأرقام، نرتب، ونعيد بناء النص بـ + بينهم.
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;
    vector<int> nums;
    for (int i = 0; i < (int)s.size(); i += 2)
        nums.push_back(s[i] - '0'); // كل حرف في موقع زوجي هو رقم
    sort(nums.begin(), nums.end());
    for (int i = 0; i < (int)nums.size(); i++) {
        if (i) cout << '+';
        cout << nums[i];
    }
    cout << "\n";
    return 0;
}
