#include <stdio.h>

int main() {
    int a[2][3];

    printf("6 ta son kiriting:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < 2; i++) {
        int kop = 1;
        for (int j = 0; j < 3; j++) {
            kop *= a[i][j];
        }
        printf("%d-qator kopaytmasi: %d\n", i + 1, kop);
    }

    return 0;
}
