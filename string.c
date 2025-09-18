#include<stdio.h> 
#include<string.h> 
void main() 
{ 
    int l,opt,r; 
    char name[10], mc[10], bc[10]; 
    do 
    { 
        printf("Select the operation to be performed\n Option1: length\n Option2: copy\n Option3: concatenation\n Option4: compare\n"); 
        scanf("%d", &opt); 
        switch(opt) 
        { 
            case 1: 
            printf("\n Enter your name:"); 
            scanf("%s", name); 
            printf("\n You have entered the name as: %s",name); 
            printf("\n Length of the string is: %ld\n", strlen(name)); 
            break; 
            case 2: 
            printf("\n Enter your name:"); 
            scanf("%s", name); 
            printf("\n You have entered the name as: %s",name); 
            strcpy(mc,name); 
            printf("\n Copied string mc is: %s\n",mc); 
            break; 
            case 3: 
            printf("\n New string mc is: "); 
            scanf("%s", mc); 
            printf("\n Enter your another string:"); 
            scanf("%s", bc); 
            printf("\n Concatenated string is: %s\n",strcat(mc,bc)); 
            break; 
            case 4: 
            printf("\n New string mc is: "); 
            scanf("%s", mc); 
            printf("\n Enter your another string:"); 
            scanf("%s", bc); 
            l=strcmp(mc,bc); 
            if(l==0) 
            { 
                printf("\n Strings are same\n"); 
            } 
            else 
            printf("\n Strings are not same\n"); 
            break; 
        } 
        printf("Do you want to continue : (Press 1 to continue)\n"); 
        scanf("%d", &r); 
    }while(r==1); 
}   