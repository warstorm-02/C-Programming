#include <stdio.h>
int main()
{
    int n[8], c[10] = {0}, i;
    for (i = 0; i < 8; i++)
    {
        scanf("%d", &n[i]);
        c[n[i]]++;
    }

    for (i = 0; i < 8; i++)
    {
        if (c[n[i]] == 1)
            printf("%d ", n[i]);
    }
    return 0;
}
