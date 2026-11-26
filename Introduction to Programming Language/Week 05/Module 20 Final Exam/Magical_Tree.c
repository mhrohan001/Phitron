#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int m = n;
    n = (n + 1) / 2;
    int star = 1;
    int sp = n + 4;
    for (int i = 1; i <= n + 5; i++)
    {

        for (int j = 1; j <= sp; j++)
            printf(" ");
        for (int j = 1; j <= star; j++)
            printf("*");
        printf("\n");
        star += 2;
        sp--;
    }
    n = m;
    star -= 2;
    sp = (star + 1) / 2 - 1 - n/2;
    star = n;
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= sp; j++)
            printf(" ", j);
        for (int j = 1; j <= star; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}