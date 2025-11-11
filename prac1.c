#include<stdio.h>

int main()
{
    int n;
    int at[10], bt[10], ct[10], tat[10], wt[10], rt[10], process[10];
    int completed=0, t=0;
    float avg_wt=0, avg_tat=0;

    printf("Enter the number of processes: \n");
    scanf("%d", &n);

    for(int i=0; i<n; i++)
    {
        printf("Enter the details of process P%d \n", i+1);
        process[i] = i+1;
        printf("Enter the arrival time: ");
        scanf("%d", &at[i]);
        printf("Enter the burst time: ");
        scanf("%d", &bt[i]);
        ct[i] = tat[i] = wt[i] = 0;
        rt[i] = bt[i];
    }

    int is_complete[10] = {0};

    while(completed != n)
    {
        int shortest = -1;
        int min_rt = 99999;

        for(int i=0; i<n; i++)
        {
            if(at[i] <= t && is_complete[i] == 0)
            {
                if(rt[i] < min_rt)
                {
                    min_rt = rt[i];
                    shortest = i;
                }
            }
        }

        if(shortest == -1)
        {
            t++;
            continue;
        }

        rt[shortest]--;

        if(rt[shortest] == 0)
        {
            is_complete[shortest] = 1;
            completed++;
            ct[shortest] = t + 1;
            tat[shortest] = ct[shortest] - at[shortest];
            wt[shortest] = tat[shortest] - bt[shortest];
            avg_wt = avg_wt + wt[shortest];
            avg_tat = avg_tat + tat[shortest];
        }
        t++;
    }

    printf("Process\tAT\tBT\tCT\tTAT\tWT\n");
    for(int i=0; i<n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", process[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("Average Turn Around Time: %f", avg_tat/n);
    printf("Average Waiting Time: %f", avg_wt/n);

    return 0;
}