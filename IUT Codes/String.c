#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char a[100] = "Chocolate";
    char b[100] = "Digestive";
    strcat(a,b);

    printf("%s",a);
    return 0;
}