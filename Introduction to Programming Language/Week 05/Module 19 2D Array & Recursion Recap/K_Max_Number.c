#include <stdio.h>
int findMax(int a[], int n, int i)
{
    if (i == n - 1)
    {
        return a[i];
    }

    int mx = findMax(a, n, i + 1);
    if (a[i] > mx)
    {
        return a[i];
    }

    return mx;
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
    printf("%d\n", findMax(a, n, 0));

    return 0;
}
