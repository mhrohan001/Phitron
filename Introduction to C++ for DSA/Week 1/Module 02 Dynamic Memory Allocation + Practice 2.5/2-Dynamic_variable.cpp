#include <bits/stdc++.h>
using namespace std;
int *p;
int *q;
void stack_memory_demo()
{
    // stack memory allocation
    int x = 10;
    p = &x;
    cout << "stack() - value of x using pointer: " << *p << endl;
    return;
}

void heap_memory_demo()
{
    // heap memory allocation
    int *y = new int;
    *y = 20;
    q = y;
    cout << "heap() - value of y using pointer: " << *q << endl;
    return;
}
int main()
{
    stack_memory_demo();
    cout << "Main() - value of x using pointer: " << *p << endl; // Undefined behavior because stack memory is deallocated after work of stack() is done

    heap_memory_demo();
    cout << "Main() - value of y using pointer: " << *q << endl; // Valid because heap memory is still allocated after work of heap() is done

    return 0;
}