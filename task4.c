#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int i;
    char **arr = (char **)malloc(3 * sizeof(char *));
    if (!arr) return 0;

    for (i = 0; i < 3; i++) {
        arr[i] = (char *)malloc(51);
        if (!arr[i]) {
            while (i--) free(arr[i]);
		free(arr);
            return 0;
        }
    }

    printf("Enter 3 strings: ");
    fflush(stdout);
    for (i = 0; i < 3; i++) scanf("%50s", arr[i]);

    printf("All strings: ");
    for (i = 0; i < 3; i++) {
        printf("%s", arr[i]);
        if (i < 2) printf(" ");
    }
    printf("\n");
    char **tmp = (char **)realloc(arr, 5 * sizeof(char *));
    if (!tmp) {
        for (i = 0; i < 3; i++) free(arr[i]);
        free(arr);
     return 0;
    }
    arr = tmp;
    for (i = 3; i < 5; i++) {
        arr[i] = (char *)malloc(51);
        if (!arr[i]) {
            for (int j = 0; j < i; j++) free(arr[j]);
            free(arr);
            return 0;
        }
    }
    printf("Enter 2 more strings: ");
    fflush(stdout);
    for (i = 3; i < 5; i++) scanf("%50s", arr[i]);
    printf("All strings: ");
    for (i = 0; i < 5; i++) {
        printf("%s", arr[i]);
        if (i < 4) printf(" ");
    }
    printf("\n");
    for (i = 0; i < 5; i++) free(arr[i]);

    free(arr);
    arr = NULL;
    return 0;
}
