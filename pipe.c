#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<string.h>
#include<sys/wait.h>

#define MAX 100

int main()
{
    int pipefd[2];
    pid_t pid;
    char write_msg[MAX] = "Hello from parent";
    char read_msg[MAX];

    if (pipe(pipefd) == -1)
    {
        perror("Pipe failed");
        return 1;
    }
    
    pid = fork();
    if (pid < 0)
    {
        perror("Fork failed");
        return 1;
    }

    if(pid == 0)
    {
        close(pipefd[1]);
        read(pipefd[0], read_msg, MAX);
        printf("Child received: %s\n", read_msg);
        close(pipefd[0]);
    }

    else
    {
        close(pipefd[0]);
        write(pipefd[1], write_msg, strlen(write_msg) + 1);
        close(pipefd[1]);
        wait(NULL);
        printf("Parent Process: Child has exited\n");
    }

    return 0;
}