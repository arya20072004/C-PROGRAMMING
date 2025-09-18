#include <stdio.h>

int main() 
{
    int n = 3;
    int at[10], bt[10], rt[10], ct[10], tat[10], wt[10], process[10];
    int completed = 0, t = 0;
    float avg_wt = 0, avg_tat = 0;

    for (int i = 0; i < n; i++) 
    {
        printf("Enter details for process P%d \n", i + 1);
        process[i] = i + 1;
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
        ct[i] = tat[i] = wt[i] = 0;
    }

    int is_completed[10] = {0};

    while (completed != n) 
    {
        int shortest = -1;
        int min_rt = 99999;

        for (int i = 0; i < n; i++) 
        {
            if (at[i] <= t && is_completed[i] == 0) 
            {
                if (rt[i] < min_rt) 
                {
                    min_rt = rt[i];
                    shortest = i;
                }
            }
        }

        if (shortest == -1) 
        {
            t++;
            continue;
        }

        rt[shortest]--;

        if (rt[shortest] == 0) 
        {
            is_completed[shortest] = 1;
            completed++;
            ct[shortest] = t + 1;
            tat[shortest] = ct[shortest] - at[shortest];
            wt[shortest] = tat[shortest] - bt[shortest];
            avg_wt = avg_wt + wt[shortest];
            avg_tat = avg_tat + tat[shortest];
        }
        t++;
    }

    printf("\n\n\tProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) 
    {
        printf("\tP%d\t%d\t%d\t%d\t%d\t%d\n", process[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage TAT: %.2f", avg_tat / n);
    printf("\nAverage WT: %.2f\n", avg_wt / n);

    return 0;
}