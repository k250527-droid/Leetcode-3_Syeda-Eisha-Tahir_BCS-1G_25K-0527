#include<stdio.h>

int main(){
	printf("Enter number of rows and columns you want in a square matrix: ");
	int n;
	scanf("%d", &n);
	if (n<1 || n>20){
		printf("Invalid index!\n");
		return 1;
	}
	int i, j, array[20][20];
	for (i=0; i<n; i++){
		for (j=0; j<n; j++){
			scanf("%d", &array[i][j]);
		}
	}
	for (i=0; i<n; i++){
		for (j=0; j<n; j++){
			printf("%d ", array[i][j]);
		}
		printf("\n");
	}
	
	printf("Rotating 90 degrees:-\n");
	for (j=0; j<n; j++){
		for (i=n-1; i>=0; i--){
			printf("%d ", array[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}
