#include <bits/stdc++.h>
using namespace std;
class student
{
public:
    int id;
    string name;
    char section;
    int marks;
};
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        student s[3];
        for (int i = 0; i < 3; i++)
        {
            cin >> s[i].id >> s[i].name >> s[i].section >> s[i].marks;
        }
        student best = s[0];
        if (s[1].marks > best.marks ||
            (s[1].marks == best.marks && s[1].id < best.id))
            best = s[1];

        if (s[2].marks > best.marks ||
            (s[2].marks == best.marks && s[2].id < best.id))
            best = s[2];

        cout << best.id << " " << best.name << " "
             << best.section << " " << best.marks << endl;
    }

    return 0;
}