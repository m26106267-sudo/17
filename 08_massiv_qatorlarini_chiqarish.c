#include <stdio.h>

int main() {
    int a[2][3];

    printf("6 ta son kiriting:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Birinchi qator: ");
    for (int j = 0; j < 3; j++) {
        printf("%d ", a[0][j]);
    }

    printf("\nIkkinchi qator: ");
    for (int j = 0; j < 3; j++) {
        printf("%d ", a[1][j]);
    }
    printf("\n");

    return 0;
}
