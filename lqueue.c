#include <stdio.h>
#include <stdlib.h>
#define size 10

// Function prototypes
void addQ();
void delQ();
void display();

// Global variables for queue management
int Queue[size];
int rear = -1;
int front = -1;

int main()
{
    int choice;
    while (1)
    {
        printf("1. ADD(Enqueue) Job\n");
        printf("2. DELETE(Dequeue) Job\n");
        printf("3. Display the Job Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice of operation: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                addQ();
                break;
            case 2:
                delQ();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Incorrect choice\n");
        }
    }
    return 0;
}

void addQ()
{
    if(rear==size-1)
    {
    printf("Queue is Full");
    }
    else
    {
       int jobId;
       printf("Enter job ID");
       scanf("%d", &jobId);
       rear = rear + 1;
       Queue[rear] = jobId;
       printf("Job with ID %d added to the queue.\n", jobId);
}
}

void delQ()
{
    if (front == rear)
    {
        printf("Queue is empty now");
    }
    else
    {
        int jobID;
        front = front + 1;
        jobID=Queue[front];
        printf("Job with ID %d removed from the queue.\n",jobID);
    }
}

void display()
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
        printf("jobID= %d\n",Queue[i]);
    }
    
}

/*int isFull()
{
if(rear==size-1)
{
return 1;
}
else
{
return 0;
}
}

int isEmpty()
{
if(rear==front)
{
return 1;
}
else
{
return 0;
}*/
