#include <stdio.h>
void printArray(int n, long long a[])
{
    int l = 0, r = n - 1;
    while (l <= r)
    {
        printf("%lld ", a[l]);
        l++;

        if (l <= r)
        {
            printf("%lld ", a[r]);
            r--;
        }
    }
}

int main()
{
    int n;
    scanf("%d", &n);
    long long a[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &a[i]);
    }
    printArray(n, a);
    return 0;
}
