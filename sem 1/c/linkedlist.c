
#include<stdio.h>
#include<stdlib.h>

struct student
{
    int roll_no;
    struct student *next;
};

struct student* create_node(int rollNo)
{
    struct student *stu=(struct student*) malloc(sizeof(struct student));
    stu->roll_no=rollNo;
    stu->next=NULL;
    return stu;

}

int main()
{
    struct student *head=NULL;
    int no =5;
    for(int i=0;i<no;i++){

        int rollNo;
        scanf("%d",&rollNo);
        struct student *newstu=create_node(rollNo);
        if(head==NULL)
        {
            head=newstu;
            last=newstu;
        }
        else
        {
            last->next=newstu;
            last=newstu;
        }
    }
    struct student *temp=head;
    while(temp!=NULL)
    {
        printf("%d",temp->roll_no);
        temp=temp->next;
    }
    printf("%d",sizeof(struct student));
}
