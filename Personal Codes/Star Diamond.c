#include <stdio.h>
#include <conio.h>
int main () 
{
    int n;
    scanf("%d",&n);
    int q=(n+1)/2;
    for (int i=0;i<q;i++) {
        for (int j=1;j<q-i;j++) {
            printf("  ");
        }
        for (int k=0;k<=i;k++) {
            printf(" *");
        }
        for (int f=0;f<i;f++) {
            printf(" *");
        }
     
        printf("\n");
    }
    int m=q-1;
    for (int v=0;v<m;v++) {
        for (int b=0;b<=v;b++) {
            printf("  ");
        }
        for (int s=0;s<m-v;s++) {
            printf(" *");
        }
        for (int a=0;a<m-v-1;a++) {
             printf(" *");
        }
        printf("\n");
    }
     getch ();
    return 0;
   
}