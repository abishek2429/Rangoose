#include<stdio.h>
int main()
{
    int n,ele,key,newi;
    printf("Enter the value for n:\t");
    scanf("%d",&n);
    int arr[n],rotated[n];
    printf("\nEnter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ele);
        arr[i]=ele;
    }
    printf("Enter the key value: ");
    scanf("%d",&key);
    key=key%n;
    for(int i=0;i<n;i++)
    {
        newi=(i+n-key)%n;
        rotated[newi]=arr[i];
    }
    printf("rotated array:");
    for(int i=0;i<n;i++)
    {
        printf("\t%d",rotated[i]);
    }
}
