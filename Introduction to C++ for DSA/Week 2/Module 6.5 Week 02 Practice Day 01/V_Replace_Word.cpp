#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int n = s.size();
    for (int i = 0; i < n - 5; i++)
    {
        string t = "";
        for (int j = i; j < i + 5; j++)
            t += s[j];
        if (t == "EGYPT")
            s.replace(i, 5, " ");
    }
    cout << s << endl;
    return 0;
}