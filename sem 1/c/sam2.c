#include<stdio.h>
int main()
{
    int n;
    printf("n:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:");
    for(int j=0;j<n;j++)
    {
        scanf("%d",&arr[j]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i;j<n;j++)
        {
            if(arr[i]<arr[j])
            {

            }
        }
    }
}
