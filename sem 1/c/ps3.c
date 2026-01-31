#include<stdio.h>
#define abi main()//assigning a name for main()
int abi
{
    int n,ele,k,count;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    printf("Enter the element to find in the array whether it is exist or not:\t");
    scanf("%d",&k);
    for(int i=0;i<n;i++)
    {
        if(arr[i]==k)
        {
            printf("Element %d has been found in the position %d",arr[i],i);
            break;
        }
        count++;
    }
    if(count==n)
    {
        printf("The given element is not in the array.");
    }
}
