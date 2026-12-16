#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int k = 2;
    for (int i = 1; i <= n; i++)
    {
        cout << i << " ";
        i *= k;
    }

    // Time Complexity --> O(logN) [log k base N]
    return 0;
}