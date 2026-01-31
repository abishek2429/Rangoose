#include<stdio.h>

int top=-1;
int stack[5],n=sizeof(stack)/sizeof(stack[0]);

void push(int item)
{
    if(top==n-1)
    {
        printf("\n\tstack is full\n");
    }
    else
    {
        top=top+1;
        stack[top]=item;
    }
}

void pop()
{
    if(top==-1)
    {
        printf("\n\tstack is empty\n\n");
    }
    else
    {
        top=top-1;
    }
}
void Top()
{
    if(top==-1)
    {
        printf("\n\tno elements in the stack right now.\n\n");
    }
    else
    {
        printf("\n\ttop item and index:%d , %d\n\n",stack[top],top);
    }
}
int getmin()
{
    if(top==-1)
    {
        return 0;
    }
    else if(top==0)
    {
        return stack[top];
    }
    else
    {
        int min;
        for(int i=1;i<top;i++)
        {
            if(min)
        }
    }
}
int main()
{
    int choice,item,res;
    while(1)
    {
        printf("1.push\n2.pop\n3.top\n4.exit\nyour choice:");
        scanf("%d",&choice);
        if(choice==1)
        {
            printf("Enter the value for the item:");
            scanf("%d",&item);
            push(item);
        }
        else if(choice==2)
        {
            pop();
        }
        else if(choice==3)
        {
            Top();
        }
        else if(choice==4)
        {
            res=getmin();
            if(top==-1)
            {
                printf("no minimum in the stack because stack is empty");
            }
        }
        else if(choice==5)
        {
            break;
        }
        else
        {
            printf("invalid input");
        }
    }
}
