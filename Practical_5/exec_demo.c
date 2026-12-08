#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();
    if (pid < 0) {
        perror("Fork failed");
        exit(EXIT_FAILURE);
    } else if (pid == 0) {
        /* execlp replaces the child with 'ls -l' */
        execlp("ls", "ls", "-l", (char *)NULL);
        perror("execlp failed");   /* reached only if execlp fails */
        exit(EXIT_FAILURE);
    }
    wait(NULL);                    /* parent waits so the output is not mixed */
    return 0;
}
