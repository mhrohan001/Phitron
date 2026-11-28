#include <bits/stdc++.h>
using namespace std;
// What is contructor? briefly explain
// A constructor is a special member function of a class that is automatically called when an object of that class is created. It is used to initialize the object's data members and allocate resources if needed. Constructors have the same name as the class and do not have a return type, not even void. They can be overloaded, meaning a class can have multiple constructors with different parameter lists to allow for different ways of initializing objects.
class student
{
public:
    int roll;
    int cls;
    double gpa;

    student(int r, int c, double g) // Constructor
    {
        roll = r;
        cls = c;
        gpa = g;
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