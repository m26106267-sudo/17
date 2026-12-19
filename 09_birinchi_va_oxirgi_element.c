#include <stdio.h>

int main() {
    int a[3][3];

    printf("9 ta son kiriting:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Birinchi element: %d\n", a[0][0]);
    printf("Oxirgi element: %d\n", a[2][2]);

    return 0;
}
