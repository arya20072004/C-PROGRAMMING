#include<stdio.h>
void main()
{
    int m[3][3],x;
    int a[0][0]=x;
    printf("Enter the elements of 1st matrix: \n"); 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
            scanf("%d",&m[i][j]); 
        } 
    }  
    printf("The first matrix is: \n"); 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
             printf("\t%d",m[i][j]); 
        } 
        printf("\n"); 
    }
    
}