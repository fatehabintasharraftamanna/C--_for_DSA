#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int id, marks;
        string name;
        char grade;

        int best_id = 0, best_marks = -1;
        string best_name;
        char best_grade;

        for (int i = 0; i < 3; i++) {
            cin >> id >> name >> grade >> marks;

            if (marks > best_marks) {
                best_marks = marks;
                best_id = id;
                best_name = name;
                best_grade = grade;
            }
        }

        cout << best_id << " " << best_name << " " << best_grade << " " << best_marks << endl;
    }

    return 0;
}