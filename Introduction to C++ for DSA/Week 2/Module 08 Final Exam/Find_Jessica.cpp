#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    stringstream ss(s);
    bool flag = false;
    string word;
    while (ss >> word)
    {
        if (word == "Jessica")
            flag = true;
    }
    cout << (flag ? "YES\n" : "NO\n");
    return 0;
}