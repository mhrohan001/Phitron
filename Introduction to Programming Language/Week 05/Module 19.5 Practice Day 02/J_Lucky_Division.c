#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int flag = 0;
    for (int i = 4; i <= 1000; i++)
    {
        int valid = 1;
        int temp = i;
        while (temp > 0)
        {
            int digit = temp % 10;
            if (digit != 4 && digit != 7)
            {
                valid = 0;
                break;
            }
            temp /= 10;
        }
        if (valid == 1 && n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}