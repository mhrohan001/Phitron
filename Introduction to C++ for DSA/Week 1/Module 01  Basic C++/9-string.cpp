#include <iostream>
using namespace std;

int main()
{
    int x;
    cin >> x;
    cin.ignore(); // Ignore the newline character after reading the integer
    char s[100];
    // fgets(s, 100, stdin);
    cin.getline(s, 100); // Read a line of input into the character array
    cout << x << endl
         << s << endl;
    string str = s; // Convert the character array to a string
    cout << str << endl;
    return 0;
}