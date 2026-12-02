#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int egypt[5] = {0};
    for (char c : s)
    {
        c = tolower(c);
        if (c == 'e')
            egypt[0]++;
        else if (c == 'g')
            egypt[1]++;
        else if (c == 'y')
            egypt[2]++;
        else if (c == 'p')
            egypt[3]++;
        else if (c == 't')
            egypt[4]++;
    }
    cout << *min_element(egypt, egypt + 5) << endl;
    return 0;
}