#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello World";
    cout << "String size : " << s.size() << endl;
    cout << "String Max size : " << s.max_size() << endl;
    cout << "String capacity : " << s.capacity() << endl;

    s.resize(4);
    cout << "Resized String : " << s << endl;
    s.resize(10, 'x');
    cout << "Resized String : " << s << endl;


    
    s.clear();
    if (s.empty() == true)
        cout << "Empty String";
    else
        cout << "Not Empty String";

    return 0;
}