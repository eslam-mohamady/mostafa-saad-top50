// المشروع النهائي: لوحة نتايج مسابقة (Scoreboard)
// بيجمع تقنيات من مسائل الكورس كلها في برنامج واحد:
// - map و set (مسألة Football 43A)
// - ترتيب بمقارنة مخصصة (مسألة Dragons 230A)
// - محاكاة وقراءة مدخلات (مسائل السيميوليشن)
// - معالجة نصوص (مسألة Helpful Maths 339A)
//
// القصة: مسابقة برمجة محلية. كل فريق بيسلم حلول، والحكم بيقبل (OK)
// أو يرفض (WA مع 20 دقيقة جزاء). الترتيب: الأكثر حلول أولًا،
// وعند التساوي الأقل في الزمن الكلي.
//
// التشغيل: g++ -std=c++17 capstone-scoreboard.cpp -o score && ./score
// (بدون مدخلات: بيشغل سيناريو جاهز)

#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// تسليم واحد: فريق، مسألة، دقيقة، نتيجة
struct Submission {
    string team, problem;
    int minute;
    bool accepted;
};

// ملخص فريق: عدد المسائل المحلولة + الزمن الكلي مع الجزاءات
struct Team {
    string name;
    map<string, int> wrongTries;   // مسألة => عدد المحاولات الغلط قبل الحل
    set<string> solved;            // مسائل اتحلت (set: مفيش تكرار)
    int penalty = 0;
};

int main() {
    // سيناريو المسابقة الجاهز (في الاستخدام الحقيقي يتقري من stdin)
    vector<Submission> subs = {
        {"فريق النيل",   "A", 5,  false}, // محاولة غلط
        {"فريق النيل",   "A", 12, true},  // اتحلت: 12 + 20 جزاء
        {"فريق الصحراء", "A", 9,  true},  // اتحلت من أول مرة: 9
        {"فريق النيل",   "B", 30, true},  // تانية: 30
        {"فريق الصحراء", "B", 45, false}, // غلط ومتحلتش
        {"فريق الواحة",  "A", 20, false},
        {"فريق الواحة",  "A", 25, true},  // 25 + 20
    };

    map<string, Team> teams; // اسم الفريق => ملخصه (map بترتب أبجديًا)

    for (auto& s : subs) {
        Team& t = teams[s.team];
        t.name = s.team;
        if (t.solved.count(s.problem)) continue; // اتحلت قبل كده: تجاهل
        if (s.accepted) {
            t.solved.insert(s.problem);
            // الزمن: دقيقة الحل + 20 عن كل محاولة غلط قبلها
            t.penalty += s.minute + 20 * t.wrongTries[s.problem];
        } else {
            t.wrongTries[s.problem]++; // سجل المحاولة الغلط
        }
    }

    // الترتيب: حلول أكتر أولًا، وعند التساوي جزاء أقل، وعند التساوي اسم أبجدي
    vector<Team> board;
    for (auto& [name, t] : teams) board.push_back(t);
    sort(board.begin(), board.end(), [](const Team& a, const Team& b) {
        if (a.solved.size() != b.solved.size()) return a.solved.size() > b.solved.size();
        if (a.penalty != b.penalty) return a.penalty < b.penalty;
        return a.name < b.name;
    });

    // الطباعة
    cout << "=== لوحة النتايج ===\n";
    int rank = 0;
    for (auto& t : board) {
        cout << "#" << ++rank << " " << t.name
             << " — حل: " << t.solved.size()
             << " — الزمن: " << t.penalty << "\n";
    }
    return 0;
}
