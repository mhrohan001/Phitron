#include <bits/stdc++.h>
using namespace std;
class student
{
public:
    int roll;
    int cls;
    double gpa;

    student(int roll, int cls, double gpa) // Constructor
    {
        // Using 'this' pointer to refer to the current object's members
        
        // (*this).roll = roll;
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};
int main()
{
    student rahim(10, 9, 3.5);
    cout << "Roll: " << rahim.roll << endl;
    cout << "Class: " << rahim.cls << endl;
    cout << "GPA: " << rahim.gpa << endl;

    student karim(11, 10, 3.8);
    cout << "Roll: " << karim.roll << endl;
    cout << "Class: " << karim.cls << endl;
    cout << "GPA: " << karim.gpa << endl;
    return 0;
}