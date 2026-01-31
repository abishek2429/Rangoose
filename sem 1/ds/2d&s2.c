#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int n,m;
    printf("m:");
    scanf("%d",&m);
    printf("n:");
    scanf("%d",&n);
    int arr[m][n];
    twodinput(m,n,arr);
    spiral_order(m,n,arr);
}
