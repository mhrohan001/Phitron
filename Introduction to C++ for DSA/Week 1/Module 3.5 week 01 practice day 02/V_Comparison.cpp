#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    char s;
    cin >> a >> s >> b;
    bool right = false;
    if (s == '>' && a > b)
        right = true;
    else if (s == '<' && a < b)
        right = true;
    else if (s == '=' && a == b)
        right = true;
    if (right)
        cout << "Right" << endl;
    else
        cout << "Wrong" << endl;

    return 0;
}