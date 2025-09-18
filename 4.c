#include<stdio.h>
#include<string.h>
char stack[20][20];
int top = -1;
int i;
char temp[20];

void push(char post[])
{
top++;
strcpy(stack[top],post);
}

char *pop()
{
char *infix;
strcpy(infix,stack[top]);
top--;
return(infix);
}

void postfixtoinfix(char post[20])
{
int k=0;
char op1[20];
char op2[20];
char infix[20];
char pre[20];
for(i = 0; post[i]!='\0' ;i++)
{
if(post[i] == '+' || post[i] == '-' || post[i] == '*' || post[i] == '/' || post[i] == '^')
{
strcpy(op1,pop());
strcpy(op2,pop());
temp[0] = '(';
temp[1] = '\0';
strcat(temp,op2);
char str[20];
str[0]= post[i];
str[1] = '\0';
strcat(temp,str);
strcat(temp,op1);
char temp1[10];
temp1[0] = ')';
temp1[1] = '\0';
strcat(temp,temp1);
push(temp);
}
else
{
char str[10];
str[0] = post[i];
str[1] = '\0';
push(str);
}
}
strcpy(pre,pop());
printf("\n The infix expression is: %s", pre);
}

int main()
{
char post[20];
printf("Enter postfix expression:");
scanf("%s", post);
printf("%s", post);
postfixtoinfix(post);
return 0;
}
