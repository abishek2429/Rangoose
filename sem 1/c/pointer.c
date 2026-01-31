#include<stdio.h>
int main()
{
    int a=5;
    int b=7;
    printf("a:%d,b:%d\n",a,b);
    swap(&a,&b);
    printf("after swap a:%d b:%d",a,b);
}
void swap(int *x,int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
