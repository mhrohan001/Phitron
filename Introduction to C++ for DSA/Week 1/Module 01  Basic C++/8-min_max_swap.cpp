#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    // cout << min({3, 4, 5, 10}) << endl;
    // cout << max({3, 4, 5, 10}) << endl;
    swap(a, b);
    cout << a << " " << b << endl;
    return 0;
}