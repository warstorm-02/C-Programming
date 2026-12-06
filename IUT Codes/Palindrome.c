#include <stdio.h>

int main()
{
    int n, sum = 0;
    scanf("%d", &n);
    int m = n;
    while (n > 0)
    {
        sum *= 10;
        sum += (n % 10);
        n /= 10;
    }
    if (sum == m)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
    return 0;
}
