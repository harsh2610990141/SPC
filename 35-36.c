#include <stdio.h>

int main()
{
    int a = 0, b = 1, next;
    for (int i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;

        int n, sum = 0;
        scanf("%d", &n);

        for (int i = 2; i <= n; i += 2)
        {
            sum += i;
        }

        printf("Sum = %d\n", sum);
    }

    for (int i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            continue;
        }
        if (i == 6)
        {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    int x = 1;
repeat:
    if (x <= 5)
    {
        printf("%d ", x);
        x++;
        goto repeat;
    }

    return 0;
}