#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct phone
{
    char firstname[20];
    char lastname[20];
    char phoneNumber[11];
};

struct phone *createnode(char *fn, char *ln, char *phno)
{
    struct phone *p1 = malloc(sizeof(struct phone));
    strcpy(p1->firstname, fn);
    strcpy(p1->lastname, ln);
    strcpy(p1->phoneNumber, phno);
    return p1;
}

int main()
{
    int n;
    char fName[20],lName[20],ph[20];
    printf("n:");
    scanf("%d",&n);
    struct phone *p[n];
    for(int i=0;i<n;i++)
    {
        printf("firstname:");
        scanf("%s",&fName);
        printf("lastname:");
        scanf("%s",&lName);
        printf("phno:");
        scanf("%s",&ph);
        p[i]=createnode(fName,lName,ph);
    }
    for(int i=0;i<n;i++)
    {
        printf("First Name: %s\nLast name: %s\nPhone number: %s\n", p[i]->firstname, p[i]->lastname, p[i]->phoneNumber);
    }
    return 0;
}
