#include<stdio.h>
void arrinput(int n,int arr[n])
{
    printf("Enter the elements of the array one by one:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
}
void arrprint(int n,int arr[n])
{
    printf("the following are the array elements:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d",arr[i]);
    }
}
void twodinput(int rows,int cols,int arr[rows][cols])
{
    printf("Enter the elements one by one in correct order\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
}
void twodprint(int rows,int cols,int arr[rows][cols])
{
    printf("The taken 2d array is\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
}
void row_major_order(int rows,int cols,int arr[rows][cols])
{
    printf("The 2d array in row major order is\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d  ",arr[i][j]);
        }
    }
    printf("\n");
}
void col_major_order(int rows,int cols,int arr[rows][cols])
{
    printf("The 2d array in column major order is\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d  ",arr[j][i]);
        }
    }
    printf("\n");
}
void diagonal_order(int rows,int cols,int arr[rows][cols])
{
    printf("The 2d array in diagonal major order is\n");
    for(int k=0;k<cols;k++)
    {
        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
            {
                if(j-i==k)
                {
                    printf("%d  ",arr[i][j]);
                }
            }
        }
    }
    for(int k=-1;k<cols;k--)
    {
        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
            {
                if(j-i==k)
                {
                    printf("%d  ",arr[i][j]);
                }
            }
        }
    }
}
void spiral_order(int rows,int cols,int arr[rows][cols])
{
    int top=0,bottom=cols-1,right=rows-1,left=0,count=0,i,j;
    printf("2d array in spiral major order\n");
    while(1)
    {
        for(j=left;j<=right;j++)
        {
            printf("%d  ",arr[top][j]);
            count=count+1;
        }
        top=top+1;
        for(i=top;i<=bottom;i++)
        {
            printf("%d  ",arr[i][right]);
            count=count+1;
        }
        right=right-1;
        for(j=right;j>=left;j--)
        {
            printf("%d  ",arr[bottom][j]);
            count=count+1;
        }
        bottom=bottom-1;
        for(i=bottom;i>=top;i--)
        {
            printf("%d  ",arr[i][left]);
            count=count+1;
        }
        left=left+1;
        if(count==(rows*cols))
        {
            break;
        }
    }
}
void clockwise_order(int rows,int cols,int arr[rows][cols])
{
    int top=0,bottom=cols-1;
    printf("2d array in clockwise order\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=bottom;j>=top;j--)
        {
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
}
