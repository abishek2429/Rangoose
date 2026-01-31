#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int n,k,sum=0,maxsum=0,startind=0;
    printf("n:");
    scanf("%d",&n);
    int arr[n];
    arrinput(n,arr);
    printf("k:");
    scanf("%d",&k);
    sum=0;
    for(int i=0;i<k-1;i++)
    {
        sum=sum+arr[i];
    }
    maxsum=sum;
    for(int i=k;i<n-1;i++)
    {
        sum=sum+arr[i]+arr[i-k];
        if(sum>maxsum)
        {
            maxsum=sum;
            startind=i-k+1;
        }
    }
    int maxavg=maxsum/k;
    printf("ind:%d\n",startind);
    printf("max avg:%d",maxavg);
}
