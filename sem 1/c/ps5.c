#include<stdio.h>
int main()
{
    int n,ele,dup=0;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                dup=1;
                break;
            }
        }
    }
    if(dup)
    {
        printf("has dup");
    }
    else
    {
        printf("no dup");
    }
}
