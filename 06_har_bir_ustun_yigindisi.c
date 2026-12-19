#include <stdio.h>

int main() {
    int a[2][3];

    printf("6 ta son kiriting:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int j = 0; j < 3; j++) {
        int sum = 0;
        for (int i = 0; i < 2; i++) {
            sum += a[i][j];
        }
        printf("%d-ustun yig'indisi: %d\n", j + 1, sum);
    }

    return 0;
}
