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
        string s;
        cin >> s;
        int prob[26] = {0};
        for (char c : s)
        {
            int x = c - 'A';
            if (prob[x] == 0)
                prob[x] += 2;
            else
                prob[x]++;
        }
        int ans = 0;
        for (int i = 0; i < 26; i++)
        {
            ans += prob[i];
        }
        cout << ans << endl;
    }

    return 0;
}