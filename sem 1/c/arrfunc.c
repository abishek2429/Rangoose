#include<stdio.h>
int sumofall(int n,int arr[n])
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}

float average(int n,int array[n])
{
    float avg;
    int sum=sumofall(n,array);
    avg=sum/n;
    return avg;
}

int min(int n,int arr[n])
{
    int mini=arr[0];
    for(int i=1;i<n;i++)
    {
        if(mini>arr[i])
        {
            mini=arr[i];
        }
    }

    return mini;
}


int max(int n,int arr[n])
{
    int maxi=arr[0];
    for(int i=1;i<n;i++)
    {
        if(maxi<arr[i])
        {
            maxi=arr[i];
        }
    }

    return maxi;
}

int counteven(int n,int arr[n])
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==0)
        {
            count=count+1;
        }
    }
    return count;
}

int countodd(int n,int arr[n])
{
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]%2==1)
        {
            count=count+1;
        }
    }
    return count;
}

int search(int n,int arr[n])
{
    int k;
    printf("Enter element to search: ");
    scanf("%d",&k);
    int ind=-1;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==k)
        {
            ind=i;
            break;
        }
    }

    return ind;
}




int main()
{
    int arr[]={6,2,9,1,1,6,2,8,5};
    int m=sizeof(arr)/sizeof(arr[0]);
    float s=average(m,arr);
    printf("average: %f\n",s);


    printf("minimum: %d\n",min(m,arr));
    printf("maximum: %d\n",max(m,arr));
    printf("no of even: %d\n",counteven(m,arr));
    printf("no of odd: %d\n",countodd(m,arr));

    int in=search(m,arr);
    if(in==-1)
    {
        printf("element not found");
    }
    else
    {
        printf("index of the searched element: %d\n",in);
    }



}
