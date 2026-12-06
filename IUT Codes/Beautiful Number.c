#include <stdio.h>
int main()
{
    int n, sum, div, rem, count = 0;
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &n);
        int m = n;
        sum = 0;
        while (m > 0)
        {
            div = m / 10;
            rem = m % 10;
            sum += rem;
            m = div;
        }
        if (n % sum == 0)
            count += 1;
    }
    printf("%d", count);
    return 0;
}