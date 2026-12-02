#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    // cin >> s; // takes input until space is encountered
    // cin.getline(s, 100); // char s[100];


    cin.ignore(); // ignores the newline character left in the input buffer

    getline(cin, s); // takes input until newline is encountered
    cout << s << endl;
    return 0;
}