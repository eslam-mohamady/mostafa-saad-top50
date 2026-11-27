// مسألة 47: Triangle (18A) — CF 1400
// الفكرة: 3 نقاط. هل المثلث قائم؟ لو لأ، نقدر نحرك أي نقطة
// خطوة واحدة (فوق/تحت/يمين/شمال) عشان يبقى قائم؟
// قائم = أحد أضلاعه الثلاثة يحقق فيثاغورس، مع مساحة > 0.
#include <iostream>
#include <cmath>
using namespace std;

long long d2(long long x1, long long y1, long long x2, long long y2) {
    return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
}

bool isRight(long long x[3], long long y[3]) {
    long long s[3] = {d2(x[0],y[0],x[1],y[1]), d2(x[0],y[0],x[2],y[2]), d2(x[1],y[1],x[2],y[2])};
    if (s[0] == 0 || s[1] == 0 || s[2] == 0) return false; // نقاط متطابقة
    // مساحة صفر = على خط واحد
    if ((x[1]-x[0])*(y[2]-y[0]) - (x[2]-x[0])*(y[1]-y[0]) == 0) return false;
    // فيثاغورس على أي ترتيب
    return s[0]+s[1]==s[2] || s[0]+s[2]==s[1] || s[1]+s[2]==s[0];
}

int main() {
    long long x[3], y[3];
    for (int i = 0; i < 3; i++) cin >> x[i] >> y[i];
    if (isRight(x, y)) { cout << "RIGHT\n"; return 0; }
    // جرب تحريك كل نقطة خطوة في كل اتجاه
    int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
    for (int i = 0; i < 3; i++)
        for (int d = 0; d < 4; d++) {
            x[i] += dx[d]; y[i] += dy[d];
            if (isRight(x, y)) { cout << "ALMOST\n"; return 0; }
            x[i] -= dx[d]; y[i] -= dy[d]; // رجعها
        }
    cout << "NEITHER\n";
    return 0;
}
