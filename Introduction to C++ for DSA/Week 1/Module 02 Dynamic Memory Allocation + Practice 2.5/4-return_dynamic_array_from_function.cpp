#include <iostream>
using namespace std;

int *create_dynamic_array()
{
    int *arr = new int[5]; // dynamic array
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    return arr;
}
int main()
{
    int *x = create_dynamic_array();
    for (int i = 0; i < 5; i++)
    {
        cout << x[i] << " ";
    }

    return 0;
}