#include<stdio.h>
struct record
{
	char name[20];
	int roll,s1,s2,s3,total;
	float percent;
}record[100];
void main()
{
	int i,n,a;
	printf("Enter the number of students whose data has to be recorded: \n");
	scanf("%d",&n);
	struct record d1[10];
	for(i=0;i<n;i++)
	{
		printf("Enter the name of the student: \n");
		scanf("%s",d1[i].name);
		printf("Enter the roll no. of the student: \n");
		scanf("%d",&d1[i].roll);
		printf("Enter the marks of Physics of the student: \n");
		scanf("%d",&d1[i].s1);
		printf("Enter the marks of Chemistry of the student: \n");
		scanf("%d",&d1[i].s2);
		printf("Enter the marks of Maths of the student: \n");
		scanf("%d",&d1[i].s3);
		int t=d1[i].s1+d1[i].s2+d1[i].s3;
		float p=t/3;
		d1[i].total=t;
		d1[i].percent=p;
	}
	printf("-------------------------------------- Student Info ------------------------------------\n");
	printf("Name\t Roll No.\t Physics\t Chemistry\t Maths\t\t Total\t\t Percentage\t\n");
	for(i=0;i<n;i++)
	{
		printf("%s\t %d\t\t %d\t\t %d\t\t %d\t\t %d\t\t %f\t\n", d1[i].name,d1[i].roll,d1[i].s1,d1[i].s2,d1[i].s3,d1[i].total,d1[i].percent);
	}
	printf("Enter the roll no. to be search: \n");
	scanf("%d",&a);
	for(i=0;i<n;i++)
	{
		if(d1[i].roll==a)
		{
			printf("Name\t Roll No.\t Physics\t Chemistry\t Maths\t\t Total\t\t Percentage\t\n");
			printf("%s\t %d\t\t %d\t\t %d\t\t %d\t\t %d\t\t %f\t\n", d1[i].name,d1[i].roll,d1[i].s1,d1[i].s2,d1[i].s3,d1[i].total,d1[i].percent);
		}	
		else
		{
			printf("Wrong Input");
		}			
	}
}		