#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int m,n;
    printf("no of rows:");
    scanf("%d",&m);
    printf("no of cols:");
    scanf("%d",&n);
    int a[m][n];
    twodinput(m,n,arr);
    row_major_order(m,n,arr);
    col_major_order(m,n,arr);
    diagonal_order(m,n,arr);
    spiral_order(m,n,arr);
}
