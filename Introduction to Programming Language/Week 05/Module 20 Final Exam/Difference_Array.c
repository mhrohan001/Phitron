#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        int n;
        scanf("%d", &n);
        int a[n];
        int b[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
            b[i] = a[i];
        }
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] > a[j])
                {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }
        int c[n];
        for (int i = 0; i < n; i++)
        {
            int sub = a[i] - b[i];
            if (sub < 0)
                sub = -sub;
            c[i] = sub;
            printf("%d ", c[i]);
        }
        printf("\n");
    }
    return 0;
}