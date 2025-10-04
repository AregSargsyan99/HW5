#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int num, i;
    printf("Enter the number of students: ");
    if (scanf("%d", &num) != 1 || num <= 0) return 0;
    int *grades = (int *)malloc(num * sizeof(int));
    if (!grades) return 0;
    printf("Enter the grades: ");
    for (i = 0; i < num; i++) scanf("%d", &grades[i]);
    int min = grades[0], max = grades[0];

    for (i = 1; i < num; i++) {
        if (grades[i] < min) min = grades[i];
        if (grades[i] > max) max = grades[i];
    }

 printf("Highest grade: %d\n", max);
 printf("Lowest grade: %d\n", min);

    free(grades);
    grades = NULL;
    return 0;
}
