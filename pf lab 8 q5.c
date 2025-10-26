#include <stdio.h>

void main () {
	
	int avg,sum=0;
	int arr [3][2][2];
	
	for (int i = 0; i<3;i++) {
		for(int j = 0; j<2; j++) {
			for(int k = 0; k<2;k++) {
				printf("Enter values for RGB Array [%d][%d][%d]: ",i,j,k);
				scanf("%d",&arr[i][j][k]);
			}
		}
	}
	
	for (int i = 0; i<3;i++) {
		for(int j = 0; j<2; j++) {
			for(int k = 0; k<2;k++) {
				printf("%d \t",arr[i][j][k]);
				sum += arr[i][j][k];
			}
			printf("\n");
		}
		printf("\n");
	
	}
		avg = sum/(2*2*3);
		printf("The average colour intensity is: %d",avg);
}
