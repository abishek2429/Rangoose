#include<stdio.h>


struct student
{
    int marks;
};

void *createnode(int mark,struct student **h)
{
    struct student *node=malloc(sizeof(struct student));
    node->marks=mark;
    if(*h==NULL)
    {
        *h=node;
    }
    else
    {
        struct student *temp=NULL;
        while(temp->next!=NULL)
        {

        }
    }
    return node;
}
void average(struct student **h)
{

}

int main()
{
    struct student *head=NULL;
    int n;
    printf("Enter the no of students\n\n");
    scanf("%d",&n);
    int mrk;
    printf("Enter the marks of %d students one by one:\n\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&mrk);
        createnode(mrk,&head);
    }
    average(&head);
}
