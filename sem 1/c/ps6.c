#include<stdio.h>
int main()
{
    int n,ele,temp;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    for(int i=0;i<n/2;i++)
    {
        temp=arr[i];
        arr[i]=arr[n-1-i];
        arr[n-1-i]=temp;
    }
    printf("Reversed array: ");
    for(int i=0;i<n;i++)
    {
        printf("%d\t",arr[i]);
    }
}
