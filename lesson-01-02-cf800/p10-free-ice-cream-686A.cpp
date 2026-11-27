// مسألة 10: Free Ice Cream (686A) — CF 800
// الفكرة: محاكاة. كل عملية + بتزود المخزون، و - بتحاول تاخد:
// لو المخزون كفاية نخصم، لو لأ الطفل يحزن (عداد).
// انتبه: الأرقام ممكن تبقى كبيرة، نستخدم long long.
#include <iostream>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;
    long long distressed = 0;
    while (n--) {
        char op;
        long long d;
        cin >> op >> d;
        if (op == '+') x += d;
        else if (x >= d) x -= d;
        else distressed++; // مخزون مش كفاية: طفل حزين
    }
    cout << x << " " << distressed << "\n";
    return 0;
}
