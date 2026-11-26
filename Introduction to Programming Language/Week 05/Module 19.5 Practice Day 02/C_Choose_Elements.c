#include <stdio.h>
int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    long long int ans = 0;

    for (int i = 0; i < k; i++)
    {
        int m = 0, ind = -1;
        for (int j = 0; j < n; j++)
        {
            if (a[j] > m)
            {
                m = a[j];
                ind = j;
            }
        }
        if (ind == -1)
            break;
        ans += m;
        a[ind] = 0;
    }
    printf("%lld\n", ans);
    return 0;
}