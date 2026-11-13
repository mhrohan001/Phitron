#include <stdio.h>
int main()
{
 
    int n;
    scanf("%d", &n);
    int a[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
 
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += a[i][i] - a[i][n - i - 1];
 
    if (sum < 0)
        sum = -sum;
    printf("%d \n", sum);
    return 0;
}