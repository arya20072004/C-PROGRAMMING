#include<stdio.h> 
#include<stdlib.h> 
int main() 
{ 
    int at[6]; 
    int bt[6]; 
    int ct[6]; 
    int wt[6]; 
    int tat[6]; 
    int st[6]; 
    int process[6];

    for(int i=1; i<6; i++) 
    { 
        printf("Enter details for process P%d \n",i); 
        process[i] = i; 
        printf("Enter Arrival Time: "); 
        scanf("%d", &at[i]); 
        printf("Enter Burst Time: "); 
        scanf("%d", &bt[i]); 
        wt[i] = 0; 
        ct[i] = 0; 
        tat[i] = 0; 
    } 

    st[1] = at[1]; 

    for(int i = 1; i < 6; i++) 
    { 
        if(i > 1) 
        { 
            if(ct[i-1] < at[i]) 
            { 
                st[i] = at[i]; 
            } 
            else 
            { 
                st[i] = ct[i-1]; 
            } 
        } 
        ct[i] = st[i] + bt[i]; 
        tat[i] = ct[i] - at[i]; 
        wt[i] = tat[i] - bt[i]; 
    } 

    printf("\n\n\n\tProcess\tat\tbt\tct\twt\ttat\n"); 
    for(int i=1; i<6; i++) 
    { 
        printf("\n\tP%d\t%d\t%d\t%d\t%d\t%d\n", process[i], at[i], bt[i], ct[i], wt[i], tat[i]); 
    } 

    int sum_tat = 0; 
    for (int i = 1; i < 6; i++) 
    { 
        sum_tat = sum_tat + tat[i]; 
    } 

    int avg_tat = sum_tat/5; 
    printf("Average TAT: %d\n", avg_tat); 

    int sum_wt = 0; 
    for (int i = 1; i < 6; i++) 
    { 
        sum_wt = sum_wt + wt[i]; 
    } 
    
    int avg_wt = sum_wt/5; 
    printf("Average WT: %d\n", avg_wt); 
}