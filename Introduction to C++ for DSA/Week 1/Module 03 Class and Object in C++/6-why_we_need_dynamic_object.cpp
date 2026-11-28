#include <bits/stdc++.h>
using namespace std;

class student
{
public:
    int roll;
    int cls;
    double gpa;

    student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        this->cls = cls;
        this->gpa = gpa;
    }
};
student *fun()
{
    student karim(2, 5, 4.5);
    student *p = &karim;

    return p;
}
int main()
{
    student *p = fun();
    // This output will cause Undefined Behavior.
    cout << p->roll << ' ' << p->cls << ' ' << p->gpa << endl;
    /*
        Step-by-step explanation:
        1. student karim(2, 5, 4.5);
           Creates a local object inside the function.
        2. student *p = &karim;
           Stores the address of that local object.
        3. return p;
           Returns the address of the object.
        4. When fun() finishes execution,
           the local object karim is destroyed.
        5. The returned pointer now points to an object
           whose lifetime has ended.
        6. Accessing the object through this pointer
           results in Undefined Behavior.
    */

    return 0;
}