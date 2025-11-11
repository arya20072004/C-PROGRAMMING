#include<stdio.h>
#include<stdbool.h>

int main()
{
    int n,m;

    printf("Enter the number of processes:");
    scanf("%d", &m);

    printf("Enter the number of resources:");
    scanf("%d", &n);

    int allocation[m][n];
    int max[m][n];
    int available[n];
    int need[m][n];
    int safe[m];
    bool finish[m];
    int work[n];
    int count = 0;

    printf("Enter Allocation Matrix:\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &allocation[i][j]);
        }
        finish[i] = false;
    }

    printf("Enter Max Matrix:\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &max[i][j]);
        }
    }

    printf("Enter Available Matrix:\n");
    for(int j=0; j<n; j++)
    {
        scanf("%d", &available[j]);
        work[j] = available[j];
    }

    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }

    printf("Need Matrix:\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("%d ", need[i][j]);
        }
        printf("\n");
    }

    while(count<m)
    {
        bool found = false;
        for(int i=0; i<m; i++)
        {
            if(!finish[i])
            {
                bool canrun = true;
                for(int j=0; j<n; j++)
                {
                    if(need[i][j] > work[j])
                    {
                        canrun = false;
                        break;
                    }
                }

                if(canrun)
                {
                    for(int j=0; j<n; j++)
                    {
                        work[j] = work[j] + allocation[i][j];
                    }
                    safe[count++] = i;
                    finish[i] = true;
                    found = true;
                }
            }
        }
        
        if(!found)
        {
            break;
        }
    }

    if(count == m)
    {
        printf("System is in Safe State\nSafe Sequence is: ");
        for(int i=0; i<m; i++)
        {
            printf("P%d ", safe[i]);
        }
        printf("\n");
    }
    else
    {
        printf("System is not in Safe State\n");
    }
    return 0;
}