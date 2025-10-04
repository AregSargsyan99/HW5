#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i;
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int *arr = (int *)calloc(n, sizeof(int));
    if (!arr) return 0;
    printf("Array after calloc: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Updated array: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    double sum = 0.0;
    for (i = 0; i < n; i++) sum += arr[i];
    printf("Average of the array: %.6g\n", sum / n);

    free(arr);
    arr = NULL;
    return 0;
}

