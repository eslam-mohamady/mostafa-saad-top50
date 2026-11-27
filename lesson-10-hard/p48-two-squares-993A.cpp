// مسألة 48: Two Squares (993A) — CF 1600
// الفكرة: مربع أول موازي للمحاور، وتاني مائل 45 درجة (رؤوسه على المحاور).
// بيتقاطعوا؟ نفحص: هل أي رأس من واحد جوه التاني؟ أو مركز أحدهم جوه التاني؟
// يكفي فحص المركزين + الرؤوس لأن المربعين محدبين.
#include <iostream>
#include <cmath>
using namespace std;

// هل النقطة (x,y) جوه مربع موازي للمحاور؟
bool inAxis(double x, double y, double x1, double y1, double x2, double y2) {
    return x >= min(x1,x2) - 1e-9 && x <= max(x1,x2) + 1e-9
        && y >= min(y1,y2) - 1e-9 && y <= max(y1,y2) + 1e-9;
}
// هل النقطة جوه مربع مائل (معادلته |x-cx|+|y-cy| <= r)؟
bool inRot(double x, double y, double cx, double cy, double r) {
    return fabs(x - cx) + fabs(y - cy) <= r + 1e-9;
}

int main() {
    double x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2; // رأسين متقابلين للمربع الأول
    double ax[4], ay[4];
    for (int i = 0; i < 4; i++) cin >> ax[i] >> ay[i]; // رؤوس المائل

    // مركز ونصف قطر المائل
    double cx = 0, cy = 0;
    for (int i = 0; i < 4; i++) { cx += ax[i]; cy += ay[i]; }
    cx /= 4; cy /= 4;
    double r = fabs(ax[0] - cx) + fabs(ay[0] - cy);

    // مركز الأول
    double mx = (x1 + x2) / 2, my = (y1 + y2) / 2;

    // فحص: مركز الأول جوه المائل؟ مركز المائل جوه الأول؟ رؤوس المائل جوه الأول؟
    if (inRot(mx, my, cx, cy, r) || inAxis(cx, cy, x1, y1, x2, y2)) {
        cout << "YES\n";
        return 0;
    }
    for (int i = 0; i < 4; i++)
        if (inAxis(ax[i], ay[i], x1, y1, x2, y2)) { cout << "YES\n"; return 0; }
    // وزوايا الأول جوه المائل
    for (double px : {x1, x2})
        for (double py : {y1, y2})
            if (inRot(px, py, cx, cy, r)) { cout << "YES\n"; return 0; }
    cout << "NO\n";
    return 0;
}
