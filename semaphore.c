#include <semaphore.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

sem_t mutex, wrt;
int sharedvar = 99;
pthread_t writers[5], readers[5];
int readercount = 0;

void *reader(void *param)
{
    sem_wait(&mutex);
    readercount++;
    if (readercount == 1)
        sem_wait(&wrt);
    sem_post(&mutex);

    printf("\nReader %d is reading sharedvar = %d", readercount, sharedvar);
    printf("\nReader is done");

    sem_wait(&mutex);
    readercount--;
    if (readercount == 0)
        sem_post(&wrt);
    sem_post(&mutex);

    return NULL;
}

void *writer(void *param)
{
    printf("\nWriter is trying to enter");
    sem_wait(&wrt);
    printf("\nWriter has entered CS");
    sharedvar++;
    printf("\nWriter changed the value of sharedvar to %d", sharedvar);
    sem_post(&wrt);
    printf("\nWriter is out of CS");

    return NULL;
}

int main()
{
    int n2, i;
    printf("Enter the number of readers/writers (max 5): ");
    scanf("%d", &n2);
    if (n2 > 5)
        n2 = 5;

    sem_init(&mutex, 0, 1);
    sem_init(&wrt, 0, 1);

    for (i = 0; i < n2; i++)
    {
        pthread_create(&writers[i], NULL, writer, NULL);
        pthread_create(&readers[i], NULL, reader, NULL);
    }

    for (i = 0; i < n2; i++)
    {
        pthread_join(writers[i], NULL);
        pthread_join(readers[i], NULL);
    }

    sem_destroy(&mutex);
    sem_destroy(&wrt);

    return 0;
}