 #include<stdio.h>
struct node
{
    int data;
    struct node *next;
};


struct node *head=NULL:
struct node *createnode(int val)
{
    struct node *newnode=malloc(struct node);
    newnode->data=val;
    newnode->next=head:
    if(head==NULL)
        head=newnode;
    else
    {
        struct node *temp=head;
        while(temp->next!=NULL)
            temp=temp->next;
        temp->next=
    }
    return newnode;
}



int check=0;


for(int i=0;i<n;i++)
{
    if(arr[i]>arr[i+1])
    {
        check=1;
        break;
    }
}

if(check==0)
    printf()
