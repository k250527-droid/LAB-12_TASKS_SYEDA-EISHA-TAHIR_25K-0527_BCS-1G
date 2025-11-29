#include<stdio.h>
#include<stdlib.h>

int main(){
	printf("Enter size of array: ");
	int n;
	scanf("%d", &n);
	int *arr = calloc(n, sizeof(int));
	if (arr==NULL){
		printf("No memory allocation!\n");
	}
	int i;
	printf("Enter values into array:\n");
	for (i=0; i<n; i++){
		scanf("%d", &arr[i]);
	}
	for (i=0; i<n; i++){
		arr[i]=arr[i]+3;
	}
	
	printf("Array after modification of adding 3: \n");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	free(arr);
	arr = malloc(n * sizeof(int));
	if (arr==NULL){
		printf("No memory allocation!\n");
		return 1;
	}
	printf("\nArray printing after malloc without initialising: \n");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	for (i=0; i<n; i++){
		arr[i]=i;
	}
	printf("\nPrinting new array with malloc: \n");
	for (i=0; i<n; i++){
		printf("%d ", arr[i]);
	}
	
	free(arr);
	
	return 0;
}
