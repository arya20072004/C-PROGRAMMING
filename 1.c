#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student
{
    int roll;
    char div[2],name[20],add[40];
    float percent;
};
int display(struct student s1[],int n)
{
    printf("The Student Database: \n");
    printf("Name\t Roll No.\t Division\t Address\t Percentage\n");
    for(int i=0;i<n;i++)
    {
        printf("%s\t %d\t\t %s\t\t %s\t\t %f\n",s1[i].name,s1[i].roll,s1[i].div,s1[i].add,s1[i].percent);
    }
}
int bubble(struct student s1[],int n)
{
    struct student t1;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(s1[j].roll>s1[j+1].roll)
            {
                t1=s1[j];
                s1[j]=s1[j+1];
                s1[j+1]=t1;
            }           
        }
    }
    display(s1,n);
}
int sel(struct student s1[],int n)
{
    struct student t1;
    int min,i,j;
    for(i=0;i<n;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(s1[j].roll<s1[min].roll)
            {
                min=j;
            }
        }
        if(min!=i)
        {
            t1=s1[i];
            s1[i]=s1[min];
            s1[min]=t1;
        }
    }
    display(s1,n);
}
int ins(struct student s1[],int n)
{
    int i,j;
    struct student k;
    for(i=0;i<n;i++)
    {
        k=s1[i];
        j=i-1;
        while(j>=0 && s1[j].roll>k.roll)
        {
            s1[j+1]=s1[j];
            j--;
        }
        s1[j+1] = k;
    }
    display(s1,n); 
}
int main()
{
    int n,s,r;
    struct student s1[100];
    printf("Enter the number of students: \n");
    scanf("%d",&n);
    printf("Enter the students information\n");
    for(int i=0;i<n;i++)
    {
        printf("\nEnter the name of the student: ");
        scanf("%s",s1[i].name);
        printf("\nEnter the roll no.: ");
        scanf("%d",&s1[i].roll);
        printf("\nEnter the division of the student: ");
        scanf("%s",s1[i].div);
        printf("\nEnter the address of the student: ");
        scanf("%s",s1[i].add);
        printf("\nEnter the percentage of the student: ");
        scanf("%f",&s1[i].percent);
        printf("\n");
    }
    display(s1,n);
    printf("\nSorting: ");
    do
    {
        printf("Enter choice: \n1. Bubble Sort\n2. Selection Sort\n3. Insertion Sort");
        scanf("%d",&s);
        switch(s)
        {
            case 1:
            bubble(s1,n);
            break;
            case 2:
            sel(s1,n);
            break;
            case 3:
            ins(s1,n);
            break;
            default:
            printf("Enter correct choice!!");
            break;
        }
        printf("Do you want to continue : (Press 1 to continue)\n"); 
        scanf("%d", &r); 
    }while(r==1);
} 