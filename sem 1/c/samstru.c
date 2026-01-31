#include<stdio.h>
struct student
{
    int rollno;
    int marks;
    struct student *next;
};

int main()
{

    struct student newstu[3];
    for(int i=0;i<3;i++)
    {

        scanf("%d",&newstu[i].rollno);
        scanf("%d",&newstu[i].marks);

    }
    for(int i=0;i<3;i++)
    {
        printf("%d",newstu[i].rollno);
        printf("%d",newstu[i].marks);
    }
}
