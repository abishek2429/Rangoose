#include<stdio.h>
int main()
{
    int n,k,count=0;
    printf("n:");
    scanf("%d",&n);
    int arr[n];
    printf("elements one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter k:");
    scanf("%d",&k);
    for(int i=0;i<n;i++)
    {
        int sum=0;
        for(int j=i;j<n;j++)
        {
            sum+=arr[j];
            if(sum==k)
            {
                count++;
            }
        }
    }
    printf("no of harmonious sequences: %d\n",count);
    return 0;
}
