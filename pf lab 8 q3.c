#include <stdio.h>

void main() {
    int data[2][2][3] = {
        { {5, -3, 7}, {-4, 2, -6} },
        { {-8, 9, -1}, {3, -7, 4} }
    };

    printf("Original Readings:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                printf("%d\t", data[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                if (data[i][j][k] < 0)
                    data[i][j][k] = -data[i][j][k];
            }
        }
    }

    printf("Normalized (Positive) Readings:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 3; k++) {
                printf("%d\t", data[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

  
}

