// مسألة 25: Football (43A) — CF 900
// الفكرة: نعد أهداف كل فريق بـ map ونرجع الأكثر تسجيلًا.
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    map<string, int> goals;
    while (n--) {
        string team;
        cin >> team;
        goals[team]++;
    }
    string winner;
    int mx = -1;
    for (auto& [team, g] : goals)
        if (g > mx) { mx = g; winner = team; }
    cout << winner << "\n";
    return 0;
}
