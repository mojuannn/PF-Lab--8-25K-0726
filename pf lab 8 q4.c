#include <stdio.h>

int main () {
	int r,c,count = 0;
	
	printf("Enter number of rows: ");
	scanf("%d",&r);
	
	printf("Enter number of coloumns: ");
	scanf("%d",&c);
	
	int arr[r][c];
	
	for(int i = 0; i < r; i++) {
		for(int j = 0; j < c; j++) {
			printf("Enter value for the Matrix [%d][%d]: ", i,j);
			scanf("%d",&arr[i][j]);
			if (arr[i][j] == 0) {
				count++;
			}
		}
	}
	
	printf("Matrix: \n");
	
	for(int i = 0; i < r; i++) {
		for(int j=0 ; j<c; j++) {
			printf("%d \t",arr[i][j]);
		}
		printf("\n");
	}
	
	if (count > (r+c)/2) {
		printf("This is a sparse matrix");
	} else {
		printf("Not a sparse matrix");
	}
	return 0;
}
