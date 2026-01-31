#include<stdio.h>
#include"arrayfunc.c"
int sort(const void *a,const void *b)
{
    return (*(int*)a)-(*(int*)b);
}
int main()
{
    int mer[]={1,2,3,7,8,9,10,4,8,3};
    int n=sizeof(mer)/sizeof(mer[0]);
    printf("n: %d\n",n);
    qsort(mer,n,sizeof(int),sort);
    for(int i=0;i<n;i++)
    {
        if(mer[i]==mer[i+1])
        {
            continue;
        }
        else if(i==n-1)
        {
            printf("%d",mer[i]);
        }
        else
        {
            printf("%d ",mer[i]);
        }
    }
    printf("\n");
    arrprint(10,mer);
}
