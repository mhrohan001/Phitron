#include <stdio.h>
 
void solve(int n)
{
    if (n == 0)
        return;
    printf("%d", n);
    if (n > 1)
        printf(" ");
    solve(n - 1);
}
int main()
{
    int n;
    scanf("%d", &n);
    solve(n);
    return 0;
}