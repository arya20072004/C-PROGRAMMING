#include <stdio.h>
#include <stdbool.h>

int main()
{
    int n, m;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    printf("Enter the number of resources: ");
    scanf("%d", &m);

    int allocation[n][m];
    int max[n][m];
    int need[n][m];
    int available[m];
    int work[m];
    bool finish[n];
    int seq[n];
    int count = 0;

    printf("\nEnter Allocation matrix:\n");
    for (int i = 0; i < n; i++) 
    {
        printf("Process %d: ", i);
        for (int j = 0; j < m; j++) 
        {
            scanf("%d", &allocation[i][j]);
        }
        finish[i] = false;
    }

    printf("\nEnter Max matrix:\n");
    for (int i = 0; i < n; i++) 
    {
        printf("Process %d: ", i);
        for (int j = 0; j < m; j++) 
        {
            scanf("%d", &max[i][j]);
        }
    }

    printf("\nEnter Available resources: ");
    for (int j = 0; j < m; j++) 
    {
        scanf("%d", &available[j]);
        work[j] = available[j];
    }

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            need[i][j] = max[i][j] - allocation[i][j];
        }
    }

    int p;
    int request[m];
    printf("\nEnter process number making the request (0 to %d): ", n-1);
    scanf("%d", &p);

    printf("Enter the request vector for process P%d: ", p);
    for (int j = 0; j < m; j++) 
    {
        scanf("%d", &request[j]);
    }

    bool validRequest = true;
    for (int j = 0; j < m; j++) 
    {
        if (request[j] > need[p][j]) 
        {
            validRequest = false;
            break;
        }
    }

    if (!validRequest)
    {
        printf("\nError: Process has exceeded its maximum claim.\n");
        return 0;
    }

    for (int j = 0; j < m; j++) 
    {
        if (request[j] > available[j]) 
        {
            printf("\nResources are not available. Process must wait.\n");
            return 0;
        }
    }

    for (int j = 0; j < m; j++) 
    {
        available[j] = available[j] - request[j];
        allocation[p][j] = allocation[p][j] + request[j];
        need[p][j] = need[p][j] - request[j];
    }

    for (int j = 0; j < m; j++) 
    {
        work[j] = available[j];
    }
    for (int i = 0; i < n; i++) 
    {
        finish[i] = false;
    }

    count = 0;
    while (count < n) 
    {
        bool found = false;
        for (int i = 0; i < n; i++) 
        {
            if (!finish[i]) 
            {
                bool canRun = true;
                for (int j = 0; j < m; j++) 
                {
                    if (need[i][j] > work[j]) 
                    {
                        canRun = false;
                        break;
                    }
                }
                if (canRun) 
                {
                    for (int j = 0; j < m; j++) 
                    {
                        work[j] += allocation[i][j];
                    }
                    finish[i] = true;
                    seq[count++] = i;
                    found = true;
                }
            }
        }
        if (!found) 
        {
            break;
        }
    }

    if (count == n) 
    {
        printf("\nRequest can be granted safely.\n");
        printf("Safe sequence: ");
        for (int i = 0; i < n; i++) 
        {
            printf("P%d ", seq[i]);
        }
        printf("\n");
    } 
    else 
    {
        printf("\nRequest cannot be granted. System would be unsafe.\n");

        for (int j = 0; j < m; j++) 
        {
            available[j] = available[j] - request[j];
            allocation[p][j] = allocation[p][j] + request[j];
            need[p][j] = need[p][j] - request[j];
        }
    }

    return 0;
}