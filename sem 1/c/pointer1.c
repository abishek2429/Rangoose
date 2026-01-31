#include<stdio.h>
int main()
{
    //basic pointer
    int a=5;
    int *p1;  //wild pointer(only defining not initialing)
    p1=&a;   //initialing pointer p1 to variable a
    printf("basic pointer:%d\nvalue:%d\n",*p1,a);

    //NULL pointer
    int p2=NULL;
    printf("null pointer %d\n",p2);

    //void pointer
    void *p3;
    int b=6;
    float c=22.5;
    p3=&b;
    printf("void pointer:%d\n",*(int*)p3);//using typecasting for dereferencing
    p3=&c;
    printf("void pointer:%f\n",*(float*)p3);//using typecasting for dereferencing

    //file pointer
    FILE *p4;
    p4=fopen("example.txt","w");

    fprintf(p4,"Hello,file pointer");
    fclose(p4);
    printf("Data written successfully.\n");

    //double pointer
    int *p5,**p6;
    int d=4;
    p5=&d;
    p6=&p5;
    printf("%d %d %d\n",d,*p5,**p6);

    //array pointer
    int arr[5] = {1, 2, 3, 4, 5};
    int *p7;
    p7 = arr;    // Assigns the starting address of the array to the pointer
    for(int i=0;i<5;i++)
    {
        printf("%d",*(p7+i));
    }
}
