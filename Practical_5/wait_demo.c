#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    int status;
    pid_t pid = fork();
    if (pid < 0) {
        perror("Fork failed");
        exit(EXIT_FAILURE);
    } else if (pid == 0) {
        printf("Child  (PID %d) working...\n", getpid());
        sleep(1);
        exit(7);                   /* child exits with status 7 */
    } else {
        pid_t done = wait(&status);
        if (WIFEXITED(status))
            printf("Parent (PID %d): child %d exited with status %d\n",
                   getpid(), done, WEXITSTATUS(status));
    }
    return 0;
}
