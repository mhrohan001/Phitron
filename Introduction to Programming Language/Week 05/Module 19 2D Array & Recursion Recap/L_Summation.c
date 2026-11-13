#include <stdio.h>
 
long long sum_array(int a[], int n, int i)
{
    if (i == n)
    {
        return 0;
    }
 
    return a[i] + sum_array(a, n, i + 1);
}
 
int main()
{
    int n;
    scanf("%d", &n);
 
    int a[n];
 
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
 
    printf("%lld\n", sum_array(a, n, 0));
 
    return 0;
}