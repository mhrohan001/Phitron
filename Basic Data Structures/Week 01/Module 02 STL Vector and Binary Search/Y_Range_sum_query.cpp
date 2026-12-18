#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<long long> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    vector<long long> presum(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        presum[i] = presum[i - 1] + v[i - 1];
    }

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        cout << presum[r] - presum[l-1] << endl;
    }
    return 0;
}