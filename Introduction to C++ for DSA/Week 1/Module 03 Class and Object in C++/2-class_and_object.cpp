#include <bits/stdc++.h>
using namespace std;

class student
{
public:
    char name[100];
    int roll;
    double gpa;
};
int main()
{
    student a, b;
    cin.getline(a.name, 100);
    cin >> a.roll >> a.gpa;
    cin.ignore(); // To ignore the newline character after reading gpa
    cin.getline(b.name, 100);
    cin >> b.roll >> b.gpa;
    cout << "Name: " << a.name << endl;
    cout << "Roll: " << a.roll << endl;
    cout << "GPA: " << a.gpa << endl;

    cout << "Name: " << b.name << endl;
    cout << "Roll: " << b.roll << endl;
    cout << "GPA: " << b.gpa << endl;
    return 0;
}