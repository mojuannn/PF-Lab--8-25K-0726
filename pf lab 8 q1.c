#include <stdio.h>

void main() {
	int max1 [2][2] = {
		{22,45},
		{65,12}
	};
	int max2 [2][2] = {
		{77,23},
		{91,52}
	};
	int result [2][2];
	
	for (int i = 0; i < 2;i++){
		for (int j = 0; j < 2; j++) {
			result [i][j] = max1[i][j] + max2[i][j];
		}
	}
	printf("The Total sales in Half Year are: \n");
	for (int i = 0; i < 2;i++){
		for (int j = 0; j < 2; j++) {
			printf("%d \t",result[i][j]);
		}
		printf("\n");
	}
	
}
