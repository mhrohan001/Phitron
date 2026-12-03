#include <bits/stdc++.h>
using namespace std;

class student
{
public:
    string name;
    int roll;
    int marks;
};

void arr_obj_rev(student a[], int n)
{
    int l = 0, r = n - 1;
    while (l < r)
    {
        student temp = a[l];
        a[l] = a[r];
        a[r] = temp;
        l++, r--;
    }
}
int main()
{
    int n;
    cin >> n;
    student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }
    arr_obj_rev(a, n);
    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << ' ' << a[i].roll << ' ' << a[i].marks << endl;
    }
    return 0;
}