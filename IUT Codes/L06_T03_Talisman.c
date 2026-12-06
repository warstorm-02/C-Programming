#include <stdio.h>
int a[1000][1000];
int main()
{
    int n, S = 0, sum, con = 1;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (int k = 0; k < n; k++)
    {
        S += a[0][k];
    }
    //* for rows
    for (int i = 0; i < n; i++)
    {
        sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum += a[i][j];
        }
        if (sum != S)
            con = 0;
    }
    //! for columns
    for (int i = 0; i < n; i++)
    {
        sum = 0;
        for (int j = 0; j < n; j++)
        {
            sum += a[j][i];
        }
        if (sum != S)
            con = 0;
    }
    sum = 0;
    for (int p = 0; p < n; p++)
    {
        sum += a[p][p];
    }
    if (sum != S)
        con = 0;
    sum = 0;
    for (int p = 0; p < n; p++)
    {
        sum += a[p][n - 1 - p];
    }
    if (sum != S)
        con = 0;

    if (con == 1)
        printf("YES");
    else
        printf("NO");

    return 0;
}
