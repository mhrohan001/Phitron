#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5, m = 5;
    int a[n][m];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int pos_i = 0, pos_j = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                pos_i = i;
                pos_j = j;
            }
        }
    }

    printf("%d\n", abs(2 - pos_i) + abs(2 - pos_j));

    return 0;
}
