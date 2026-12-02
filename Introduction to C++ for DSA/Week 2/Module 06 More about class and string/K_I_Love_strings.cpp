#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string s, t;
        cin >> s >> t;
        string ans = "";
        int i = 0, j = 0;
        while (i < s.size() && j < t.size())
        {
            ans += s[i++];
            ans += t[j++];
        }
        while (i < s.size())
        {
            ans += s[i++];
        }
        while (j < t.size())
        {
            ans += t[j++];
        }
        cout << ans << endl;
    }

    return 0;
}