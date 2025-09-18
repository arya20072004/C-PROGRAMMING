#include<stdio.h> 
int factorial(int n) 
{ 
    int fact=1,i; 
    for(i=1;i<=n;i++) 
    { 
        fact=fact*i; 
    } 
    return fact; 
}   
void main() 
{ 
    int n; 
    printf("Enter the number whose factorial has to be found out:"); 
    scanf("%d",&n); 
    printf("\nFactorial of the Number is: %d",factorial(n)); 
}