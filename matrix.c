#include<stdio.h> 
void main() 
{ 
    int m[3][3],n[3][3],s[3][3]; 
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
    printf("Enter the elements of 2nd matrix: \n"); 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
            scanf("%d",&n[i][j]); 
        } 
    }  
    printf("The second matrix is: \n"); 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
            printf("\t%d",n[i][j]); 
        } 
        printf("\n"); 
    } 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
            s[i][j]=m[i][j]+n[i][j]; 
        } 
    }   
    printf("The sum of matrix is: \n"); 
    for(int i=0;i<3;i++) 
    { 
        for(int j=0;j<3;j++) 
        { 
            printf("\t%d",s[i][j]); 
        } 
    printf("\n"); 
    } 
}