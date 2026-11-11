#include <stdio.h>

void hello(int i)
{
    if (i == 0) // condition
    {
        return;
    }
    printf("%d \n", i);
    hello(i - 1); // increment / decrement
}
int main()
{
    int i = 5;
    hello(i); // initialization / starting
    return 0;
}