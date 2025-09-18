#include<stdio.h> 
void swap(int, int); 
void swapr(int *,int *); 
void main() 
{ 
    int x,y; 
    printf("Enter the two numbers: "); 
    scanf("%d %d",&x,&y); 
    printf("\nNumbers before swapping are: %d %d",x,y); 
    swap(x,y); 
    swapr(&x,&y); 
    printf("\nNumbers after swapping are: %d %d",x,y);  
} 
void swap(int x, int y) 
{ 
    int t; 
    t=x; 
    x=y; 
    y=t; 
    printf("\nNumbers after swapping are: %d %d",x,y); 
} 
void swapr(int *p, int *q) 
{ 
    int t; 
    t=*p; 
    *p=*q; 
    *q=t; 
} 