#include<stdio.h>
int main()
{
    int n,ele,k;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    printf("Enter k distance:\t");
    scanf("%d",&k);
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<i+k+1;j++)
        {
            if(j<n & arr[i]==arr[j])
            {
                printf("Duplicate within %d distance",k);
                break;
            }
        }
    }
    printf("no duplicate with k distance");
}
