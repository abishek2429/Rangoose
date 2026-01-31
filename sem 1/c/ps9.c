#include<stdio.h>
int main()
{
    int n1,n2,ele;
    printf("Enter the value for n1:\t");
    scanf("%d",&n1);
    printf("Enter the value for n2:\t");
    scanf("%d",&n2);
    int arr1[n1],arr2[n2],merged[n1+n2];
    printf("\nEnter the elements of the array n1 one by one:\n");
    for(int i=0;i<n1;i++)
    {
        scanf("%d",&ele);
        arr1[i]=ele;
    }
    printf("\nEnter the elements of the array n2 one by one:\n");
    for(int i=0;i<n2;i++)
    {
        scanf("%d",&ele);
        arr2[i]=ele;
    }
    int i=0,j=0,k=0;
    while(i<n1 & j<n2)
    {
        if(arr1[i]<arr2[j])
        {
            merged[k++]=arr1[i++];
        }
        else
        {
            merged[k++]=arr2[j++];
        }
    }
    while(i < n1)
    {
        merged[k++] = arr1[i++];
    }
    while(j < n2)
    {
        merged[k++] = arr2[j++];
    }
    printf("Merged sorted array:\n");
    for(i = 0; i < n1 + n2; i++)
    {
        printf("%d ", merged[i]);
    }

    return 0;
}
