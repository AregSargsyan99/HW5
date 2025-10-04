#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int i;
    int *arr = (int *)malloc(10 * sizeof(int));
    if (!arr) return 0;
    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++) scanf("%d", &arr[i]);
    int *tmp = (int *)realloc(arr, 5 * sizeof(int));
    if (!tmp) { free(arr); return 0; }
    arr = tmp;
    printf("Array after resizing: ");
    for (i = 0; i < 5; i++) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    arr = NULL;
    return 0;
}
