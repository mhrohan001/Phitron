#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int s;
        cin >> s;
        int a[n];
        for (int i = 0; i < n; i++)
            cin >> a[i];
        int flag = 0;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                for (int k = 0; k < n; k++)
                    if (i != j && j != k && k != i && (a[i] + a[j] + a[k] == s))
                        flag = 1;
        flag ? cout << "YES" : cout << "NO";
        cout << endl;
    }

    return 0;
}