#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
    pid_t pid = fork();
    if (pid < 0) {
        perror("Fork failed");
        exit(EXIT_FAILURE);
    } else if (pid == 0) {
        /* child */
        printf("Child : PID = %d, Parent PID = %d\n", getpid(), getppid());
    } else {
        /* parent */
        printf("Parent: PID = %d, Child PID  = %d\n", getpid(), pid);
    }
    return 0;
}
