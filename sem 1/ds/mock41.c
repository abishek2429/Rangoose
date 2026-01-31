#include<stdio.h>
int main()
{
    int m,n;
    printf("m & n:");
    scanf("%d",&m);
    scanf("%d",&n);
    int arr[m][n];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    int row[m],col[n],a=0;
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(arr[i][j]==0)
            {
                row[a]=i;
                col[a]=j;
                a++;
            }
        }
    }
    for(int i=0;i)
    return 0;
}
