#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define SIZE 25
int top = -1;
char stack[SIZE];
char inexp[SIZE];
char postexp[SIZE];
void push(char val)
{
    if (top==SIZE-1)
    {
        printf("Stack Full\n");
    }
    else
    {
        top=top+1;
        stack[top]=val;
    }
}
char pop()
{
    char temp=stack[top];
    top=top-1;
    return temp;
}
int icp(char ch)
{
    if(ch=='+'||ch=='-')
    {
        return 1;
    }
    if(ch=='*'||ch=='/')
    {
        return 2;
    }
    if(ch=='^')
    {
        return 4;
    }
    if(ch=='(')
    {
        return 5;
    }
    else
    {
        return 0;
    }
}
int isp(char ch)
{
    if(ch=='+'||ch=='-')
    {
        return 1;
    }
    if(ch=='*'||ch=='/')
    {
        return 2;
    }
    if(ch=='^')
    {
        return 3;
    }
    else
    {
        return 0;
    }
}
void post(char inexp[])
{
    int i=0,k=0;
    char tkn;
    tkn=inexp[i];
    while(tkn!='\0')
    {
        if(isalnum(tkn))
        {
            postexp[k]=tkn;
            k++;
        }
        else
        {
            if(tkn=='(')
            {
                push(tkn);
            }
            else
            {
                if(tkn==')')
                {
                    while((tkn=pop())!='(')
                    {
                        postexp[k]=tkn;
                        k++;
                    }
                }
                else
                {
                    while(top!=-1 && isp(stack[top])>=icp(tkn))
                    {
                        postexp[k]=pop();
                        k++;
                    }
                    push(tkn);
                }
            }
        }
        i++;
        tkn=inexp[i];
    }
    while(top!=-1)
    {
        postexp[k]=pop();
        k++;
    }  
}
int main()
{
    printf("Enter the infix expression: ");
    scanf("%s", inexp);
    post(inexp);
    printf("Postfix Expression: %s\n", postexp);
    return 0;
}



/*Output
PS C:\Users\Arya Borhade\Coding> cd "c:\Users\Arya Borhade\Coding\C Programming\" ; if ($?) { gcc inpost.c -o inpost } ; if ($?) { .\inpost }
Enter the infix expression: m-n*o/p^q^r/s*t
Postfix Expression: mno*pqr^^/s/t*-*/