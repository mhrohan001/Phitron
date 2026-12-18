#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    cout << v.size() << endl;
    v.clear(); // this clears the vector but doesn't remove the values from memory
    cout << v.size() << endl;
    v.push_back(99);
    cout << v[0] << endl;
    cout << v[1] << endl;
    cout << v[2] << endl;

    v.resize(7, 100);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    return 0;
}