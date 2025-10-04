#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int num, i, sum = 0;
    printf("Enter the number of elements: ");
    if (scanf("%d", &num) != 1 || num <= 0) return 0;
    int *arr = (int *)malloc(num * sizeof(int));
    if (!arr) return 0;
    printf("Enter %d integers: ", num);
    for (i = 0; i < num; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    printf("Sum of the array: %d\n", sum);
    free(arr);
    arr = NULL;
    return 0;
}
