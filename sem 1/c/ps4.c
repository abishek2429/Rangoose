#include<stdio.h>

int main()
{
    int n,ele,pos=0,neg=0,odd=0,even=0;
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
        if(arr[i]%2==0) even++;
        else odd++;
        if(arr[i]<0) neg++;
        else pos++;
    }
    printf("the following are the count of no of positive , negative, odd and even numbers :%d,%d,%d,%d",pos,neg,odd,even);
}
