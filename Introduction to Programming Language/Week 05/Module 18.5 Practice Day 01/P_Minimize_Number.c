#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int cnt = 0;
    bool operation = true;
    while (true)
    {
        for (int i = 0; i < n; i++)
        {
            if (a[i] % 2 == 0)
                a[i] /= 2;
            else
            {
                operation = false;
                break;
            }
        }
        if (operation == true)
            cnt++;
        else
            break;
    }
    printf("%d\n", cnt);
    return 0;
}