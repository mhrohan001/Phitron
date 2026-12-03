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
        string x;
        cin >> x;
        int n = s.length();
        int m = x.length();
        for (int i = 0; i <= n - m; i++)
        {
            string word = "";
            for (int j = i; j < i + m; j++)
                word += s[j];
            if (word == x)
                s.replace(i, m, "#");
        }
        cout << s << endl;
    }

    return 0;
}