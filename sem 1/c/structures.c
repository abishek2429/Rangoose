#include<stdio.h>
#include<stdlib.h>

struct student
{
    char firstName[10];
    char lastName[10];
    char phoneNumber[10];
};

int main()
{
    int n;
    printf("n:");
    scanf("%d",&n);
    struct student p[n];


    //to get input for the structure

    for(int i=0;i<n;i++)
    {
        printf("student %d firstname,lastname,phoneno:",i+1);
        scanf("%s%s%s",&p[i].firstName,&p[i].lastName,&p[i].phoneNumber);
    }


    //to print the structure elements
    for(int i=0;i<n;i++)
    {
       printf("firstname , lastname ,  phonenumber: %s  %s  %s\n",p[i].firstName,p[i].lastName,p[i].phoneNumber);
    }

    int count=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(p[i].phoneNumber==p[j].phoneNumber)
            {
                count=1;
            }
        }
    }
    if(count>0)
    {
        printf("true");
    }
    else
    {
        printf("false");
    }
}
