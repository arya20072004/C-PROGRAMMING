#include<stdio.h>
void main() 
{ 
    int opt; 
    float x,y,a,s,m,d; 
    printf("Enter two numbers="); 
    scanf("%f%f",&x,&y); 
    printf("Select the operation to be performed\n Option1: Addition\n Option2: Subtraction\n Option3: Multiplication\n Option4: Division"); 
    scanf("%d", &opt); 
  
    switch(opt) 
    { 
        case 1: 
        a=x+y; 
        printf("Addition = %f" ,a); 
        break; 
        case 2: 
        s=x-y; 
        printf("Subtraction = %f" ,s); 
        break; 
        case 3: 
        m=x*y; 
        printf("Multiplication = %f" ,m); 
        break; 
        case 4: 
        d=x/y; 
        printf("Division = %f" ,d); 
        break; 
        default: 
        printf("Please enter a valid option"); 
        break; 
    } 
}