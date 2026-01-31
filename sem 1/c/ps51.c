#include<stdio.h>
#include"arrayfunc.c"
int main()
{
    int n;
    printf("no of sales person:");
    scanf("%d",&n);
    int salearr[n],idarr[n],sum=0,maxs=0,mins=0,maxid,minid;
    for(int i=0;i<n;i++)
    {
        printf("sales of person %d: ",i+1);
        scanf("%d",&salearr[i]);//sale of each person s
        sum=sum+salearr[i];//total sum of sales

        //maximum sales
        if(salearr[i]>maxs)
        {
            maxid=i+1;
            maxs=salearr[i];
        }

        //minimum sales
        if(i==0)
        {
            minid=i+1;
            mins=salearr[i];
        }
        else if(salearr[i]<mins)
        {
            minid=i+1;
            mins=salearr[i];
        }
    }
    printf("id\tsales\n");
    for(int j=0;j<n;j++)
    {
        printf("%d\t  %d\n",j+1,salearr[j]);
    }
    //average sales
    int avg=sum/n;
    printf("Average sales: %d.\n\n",avg);
    printf("total sum of sales: %d.\n\n",sum);
    printf("Salesperson %d has the highest sale with %d.\n\n",maxid,maxs);
    printf("Salesperson %d has the lowest sale with %d.\n\n",minid,mins);
}
