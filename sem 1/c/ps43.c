#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int n;
    printf("enter n:");
    scanf("%d",&n);
    int arr[n];
    arrinput(n,arr);
    for(int i=1;i<n-1;i++)
    {
        if((arr[i-1]-arr[i+1])==1)
        {
            printf("%d",arr[i]);
            break;
        }
        else if((arr[i+1]-arr[i-1])==1)
        {
            printf("%d",arr[i]);
            break;
        }
    }
}
