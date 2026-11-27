// مسألة 44: T-primes (230B) — CF 1300
// الفكرة: الـ T-prime عدد ليه بالظبط 3 قواسم. العدد اللي ليه 3 قواسم
// بس هو مربع عدد أولي: p² قواسمه 1 و p و p².
// نعمل غربال للأعداد الأولية لحد 10^6، ونفحص كل عدد:
// هل هو مربع كامل؟ وجذره أولي؟
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

const int LIM = 1000000;
vector<bool> sieve() {
    vector<bool> prime(LIM + 1, true);
    prime[0] = prime[1] = false;
    for (int i = 2; (long long)i * i <= LIM; i++)
        if (prime[i])
            for (int j = i * i; j <= LIM; j += i) prime[j] = false;
    return prime;
}

int main() {
    auto prime = sieve();
    int n;
    cin >> n;
    while (n--) {
        long long x;
        cin >> x;
        long long r = sqrtl(x);
        if (r * r == x && r <= LIM && prime[r]) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}
