// مسألة 45: Cut Ribbon (189A) — CF 1300
// الفكرة (DP): شريط طوله n، نقصّعه قطع بأطوال a أو b أو c بس،
// وعايزين أكبر عدد قطع. dp[i] = أقصى عدد قطع لطول i.
// dp[i] = max(dp[i-a], dp[i-b], dp[i-c]) + 1
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, a, b, c;
    cin >> n >> a >> b >> c;
    const int NEG = -1e9;
    vector<int> dp(n + 1, NEG);
    dp[0] = 0; // طول صفر = صفر قطع
    for (int i = 1; i <= n; i++) {
        if (i >= a) dp[i] = max(dp[i], dp[i - a] + 1);
        if (i >= b) dp[i] = max(dp[i], dp[i - b] + 1);
        if (i >= c) dp[i] = max(dp[i], dp[i - c] + 1);
    }
    cout << dp[n] << "\n";
    return 0;
}
