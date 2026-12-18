#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int sp1 = 0, sp2 = n - 2;
    for (int i = 1; i <= n / 2; i++)
    {
        for (int j = 1; j <= sp1; j++)
            cout << ' ';
        cout << '\\';
        sp1++;
        for (int j = 1; j <= sp2; j++)
            cout << ' ';
        cout << '/' << endl;
        sp2 -= 2;
    }
    sp2 += 2;
    for (int j = 1; j <= sp1; j++)
        cout << ' ';
    cout << 'X' << endl;
    sp1--;
    for (int i = 1; i <= n / 2; i++)
    {
        for (int j = 1; j <= sp1; j++)
            cout << ' ';
        cout << '/';
        sp1--;
        for (int j = 1; j <= sp2; j++)
            cout << ' ';
        cout << '\\' << endl;
        sp2 += 2;
    }
    return 0;
}
// n = 1
// X
// n = 3
// \ /
//  X
// / \

// n = 5
// \   /
//  \ /
//   X
//  / \ 
// /   \

// n = 7
// \     /
//  \   /
//   \ /
//    X
//   / \  
//  /   \ 
// /     \