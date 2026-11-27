#include <iostream>
using namespace std;

int main()
{
    int *a = new int[3]; // dynamic array
    for (int i = 0; i < 3; i++)
    {
        cin >> a[i];
    }
    int *b = new int[5]; // dynamic array with increased size
    for (int i = 0; i < 3; i++)
    {
        b[i] = a[i]; // copy elements from a to b
    }
    b[3] = 4; // add new elements
    b[4] = 5;
    delete[] a; // free memory of the old array
    for (int i = 0; i < 5; i++)
    {
        cout << b[i] << " ";
    }
    return 0;
}