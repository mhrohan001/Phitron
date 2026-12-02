#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int first = s[0] - '0' + s[1] - '0' + s[2] - '0';
        int n = s.size();
        int last = s[n - 1] - '0' + s[n - 2] - '0' + s[n - 3] - '0';
        if (first == last)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}