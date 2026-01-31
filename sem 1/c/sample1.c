#include<stdio.h>
void printarray(int arr[],int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int array[]={1,2,3,4,5};
    printarray(array,5);
}
