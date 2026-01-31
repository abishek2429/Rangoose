#include<stdio.h>
int main()
{
    int n,ele,k,b,found=0;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n],count[1000]={0};
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    printf("Enter k value to find the no of times limit using n/k formula: ");
    scanf("%d",&k);
    b=n/k;
    for(int i=0;i<n;i++)
    {
        count[arr[i]]++;
    }
    for(int i=0;i<n;i++)
    {
        if(count[i]>b)
        {
            printf("%d\n",i);
            found=1;
        }
    }
    if(!found)
    {

    }
}
