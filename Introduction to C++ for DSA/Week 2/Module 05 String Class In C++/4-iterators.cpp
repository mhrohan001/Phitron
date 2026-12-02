#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello World";

    // Iterators are used to point at the memory addresses of STL containers. similar to pointers

    
    cout << *s.begin() << endl;     // Output: H
    cout << *(s.end() - 1) << endl; // Output: d

    // for (string::iterator it = s.begin(); it < s.end(); ++it)
    for (auto it = s.begin(); it < s.end(); ++it)
    {
        cout << *it << "\n";
    }

    return 0;
}