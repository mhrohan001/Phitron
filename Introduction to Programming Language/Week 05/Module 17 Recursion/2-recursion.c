#include <stdio.h>

// A funciton that calls itself is called recursive function and the whole process is called recursion.

void hello()
{
    printf("hello\n");
    hello();
}
int main()
{
    printf("hi\n");
    hello();
    return 0;
}