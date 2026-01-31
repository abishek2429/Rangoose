#include<stdio.h>
int main()
{
    int arr[]={1,2,3,4,5};
    int *p=arr,i=0;
    while((*p>0)&&(i<5))
    {
        if(*p%2==0)
        {
            (*p)++;
        }
        else if(*p%2==1)
        {
            (*p)--;
        }
        i++;
        p++;
    }
    for(int i=0;i<5;i++)
    {
        printf("%d",arr[i]);
    }
}
