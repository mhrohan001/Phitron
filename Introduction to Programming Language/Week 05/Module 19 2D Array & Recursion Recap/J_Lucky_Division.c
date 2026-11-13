
#include <stdio.h>

int check(int n, int lucky)
{
    if (lucky > n)
        return 0;

    if (n % lucky == 0)
        return 1;

    return check(n, lucky * 10 + 4) ||
           check(n, lucky * 10 + 7);
}

int main()
{
    int n;
    scanf("%d", &n);

    if (check(n, 4) || check(n, 7))
        printf("YES");
    else
        printf("NO");

    return 0;
}
