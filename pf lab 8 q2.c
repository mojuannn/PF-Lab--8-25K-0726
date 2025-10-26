#include <stdio.h>

void main() {
    int marks[3][3] = {
        {75, 63, 39},
        {54, 90, 67},
        {81, 59, 92}
    };
    
    int trans[3][3];
    int i, j;
    
    
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            trans[j][i] = marks[i][j];
        }
    }
    
    printf("Original Marks Table:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", marks[i][j]);
        }
        printf("\n");
    }
    
    printf("\nTransposed Marks Table:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", trans[i][j]);
        }
        printf("\n");
    }
    
  
}

