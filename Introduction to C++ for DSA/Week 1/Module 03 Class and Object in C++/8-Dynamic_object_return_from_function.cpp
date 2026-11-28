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
    student *karim = new student(2, 5, 4.5);
    return karim;
}
int main()
{
    student *p = fun();
    cout << p->roll << ' ' << p->cls << ' ' << p->gpa << endl;
    /*
    Step-by-step explanation:
    1. student *karim = new student(2, 5, 4.5);
       Creates a student object dynamically in heap memory.
    2. student *karim
       Stores the address of the dynamically created object.
    3. return karim;
       Returns the address of the dynamically allocated object.
    4. student *p = fun();
       Receives the returned address and stores it in pointer p.
    5. Unlike local objects, dynamically allocated objects
       are not destroyed when the function finishes execution.
    6. Accessing the object's members through pointer p
       is valid because the object's lifetime has not ended.
    7. However, the dynamically allocated memory should be
       released using delete p when it is no longer needed
       to avoid a Memory Leak.
*/

    return 0;
}