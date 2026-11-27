#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int n = 3;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int mn = a[0], mx = a[0];
    for (int i = 1; i < n; i++)
    {
        mn = min(mn, a[i]);
        mx = max(mx, a[i]);
    }
    cout << mn << " " << mx << endl;

    return 0;
}