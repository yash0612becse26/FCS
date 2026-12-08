#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void) {
    printf("heap end before : %p\n", sbrk(0));      /* current program break */

    void *small = malloc(1000);                      /* small block: served from the heap (brk) */
    printf("small block     : %p\n", small);

    void *large = malloc(500 * 1024);                /* large block: served by mmap */
    printf("large block     : %p\n", large);

    printf("heap end after  : %p\n", sbrk(0));

    free(small);
    free(large);
    printf("memory released with free()\n");
    return 0;
}
