#include <stdio.h>

void main () {
	int f,r,b,full=0,empty=0;
	
	printf("Enter number of floors: ");
	scanf("%d",&f);
	printf("Enter number of rooms: ");
	scanf("%d",&r);
	printf("Enter number of beds: ");
	scanf("%d",&b);
	
	int build[f][r][b];
	
	for (int i = 0; i < f; i++){
		for (int j = 0; j < r; j++) {
			for (int k = 0; k < b; k++) {
				printf("Enter bed status (0 or 1) for %d Floor, %d Room and %d Bed: ",i+1,j+1,k+1);
				scanf("%d",&build[i][j][k]);
			}
		}
	}
	
	printf("Building Structure: \n");
	for (int i = 0; i < f; i++){
		for (int j = 0; j < r; j++) {
			for (int k = 0; k < b; k++) {
				printf("%d \t",build[i][j][k]);
				
			} printf("\n");
		} printf("\n");
	}
	for (int i = 0; i < f; i++){
		for (int j = 0; j < r; j++) {
			for (int k = 0; k < b; k++) {
				if (build[i][j][k] == 0) {
					empty++;
				} else if (build[i][j][k] == 1) {
					full++;
				}
				
			}
		}
	}
	
	printf("\n The number of empty beds are: %d",empty);
	printf("\n The number of full beds are: %d",full);
	
}
