#include <bits/stdc++.h>
using namespace std;

class student
{
public:
    string nm;
    int cls;
    char s;
    int id;
};

int main()
{
    int n;
    cin >> n;
    student a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id;
    }
    int l = 0, r = n - 1;
    while (l < r)
    {
        char temp = a[l].s;
        a[l].s = a[r].s;
        a[r].s = temp;
        l++, r--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << a[i].nm << ' ' << a[i].cls << ' ' << a[i].s << ' ' << a[i].id << endl;
    }
    return 0;
}