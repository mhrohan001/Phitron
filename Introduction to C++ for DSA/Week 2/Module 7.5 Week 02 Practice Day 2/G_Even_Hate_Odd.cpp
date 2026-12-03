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
        int cnt_odd = 0, cnt_even = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x % 2 == 0)
                cnt_even++;
            else
                cnt_odd++;
        }
        int ans = abs(n / 2 - max(cnt_even, cnt_odd));
        if (n % 2)
            cout << -1 << endl;
        else
            cout << ans << endl;
    }

    return 0;
}