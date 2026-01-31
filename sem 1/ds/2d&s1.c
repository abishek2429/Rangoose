#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int m,n;
    printf("m:");
    scanf("%d",&m);
    printf("n:");
    scanf("%d",&n);
    int arr[m][n];
    twodinput(m,n,arr);
    clockwise_order(m,n,arr);
}
