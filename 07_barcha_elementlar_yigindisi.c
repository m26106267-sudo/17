#include <stdio.h>

int main() {
    int a[3][3];
    int sum = 0;

    printf("9 ta son kiriting:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
            sum += a[i][j];
        }
    }

    printf("Barcha elementlar yig'indisi: %d\n", sum);

    return 0;
}
