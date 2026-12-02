#include <bits/stdc++.h>
using namespace std;

class student
{
public:
    string name;
    int roll;
    int math;
    int english;
    student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }
    void hello()
    {
        cout << "Hello From " << name << endl;
    }
    void total()
    {
        cout << "Total Marks of " << name << " is " << math + english << endl;
    }
};
int main()
{
    student sakib("Sakib Ahmed", 101, 85, 92);
    sakib.total();
    student tamim("Tamim Iqbal", 102, 78, 88);
    tamim.total();
    return 0;
}