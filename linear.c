#include <stdio.h>
#include <stdlib.h>
#define SIZE 10
void enqueue();
void dequeue();
void show();
int jobQueue[SIZE];
int jobId;
int rear = -1;
int front = -1;
int main()
{
    int choice;
    while (1)
    {
        printf("1. Enqueue Job\n");
        printf("2. Dequeue Job\n");
        printf("3. Display the Job Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice of operation: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                enqueue();
                break;
            case 2:
                dequeue();
                break;
            case 3:
                show();
                break;
            case 4:
                exit(0);
            default:
                printf("Incorrect choice\n");
        }
    }
    return 0;
}
void enqueue()
{
    if (rear==SIZE-1)
    {
        printf("Queue Full\n");
    }
    else
    {
    printf("Enter Job ID to be inserted: ");
    int jobId;
    scanf("%d", &jobId);
    rear = (rear + 1);
    jobQueue[rear] = jobId;
    printf("Job with ID %d added to the queue.\n", jobId);
    }
}
void dequeue()
{
    if (rear==front)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        front = front+1;
        jobId = jobQueue[front];
        printf("Job with ID %d removed from the queue.\n", jobId);
    }
}
void show()
{
    if (rear==front)
    {
        printf("Queue is Empty\n");
        return;
    }
    printf("Jobs in the Queue:\n");
    int i;
    for(i=front+1;i<=rear;i++)
    {
        printf("Job ID: %d\n", jobQueue[i]);
    }
}