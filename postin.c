#include<stdio.h>
#include<string.h>
#define SIZE 25
int top = -1;
char stack[SIZE][SIZE];
char temp[SIZE];
void push(char str[])
{
    if (top==SIZE-1)
    {
        printf("Stack Full\n");
    }
    else
    {
        top++;
        strcpy(stack[top],str);
    }
}
void pop(char str[])
{
    if (top==-1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        strcpy(str,stack[top]);
        top--;
    }
}
void postin(char postexp[])
{
    char op1[SIZE];
    char op2[SIZE];
    char str[20];
    for(int i=0; postexp[i]!='\0'; i++)
    {
        if(postexp[i] == '+' || postexp[i] == '-' || postexp[i] == '*' || postexp[i] == '/' || postexp[i] == '^')
        {
            pop(op1);
            pop(op2);
            temp[0] = '(';
            temp[1] = '\0';
            strcat(temp,op2);
            str[0]= postexp[i];
            str[1] = '\0';
            strcat(temp,str);
            strcat(temp,op1);
            strcat(temp,")");
            push(temp);
        }
        else
        {
            str[0]=postexp[i];
            str[1]='\0';
            push(str);
        }
    }
    printf("\nThe infix expression is: %s", stack[top]);
}
int main()
{
    char postexp[SIZE];
    printf("Enter postfix expression: ");
    scanf("%s", postexp);
    postin(postexp);
    return 0;
}



/*Output
PS C:\Users\Arya Borhade\Coding> cd "c:\Users\Arya Borhade\Coding\C Programming\" ; if ($?) { gcc postin.c -o postin } ; if ($?) { .\postin }
Enter postfix expression: mno*pqr^^/s/t*-

The infix expression is: (m-((((n*o)/(p^(q^r)))/s)*t))
*/