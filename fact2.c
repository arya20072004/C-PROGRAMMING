#include<stdio.h> 
int factorial(int); 
void main() 
{ 
    int n; 
    printf("Enter the number whose factorial has to be found out:"); 
    scanf("%d",&n); 
    printf("\nThe factorial of the number is:%d", factorial(n)); 
} 
int factorial(int n) 
{ 
    if(n>0) 
    return n*factorial(n-1); 
    else 
    return 1; 
}  