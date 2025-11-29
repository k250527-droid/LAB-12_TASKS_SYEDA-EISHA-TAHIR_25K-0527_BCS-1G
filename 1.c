#include<stdio.h>
#include<stdlib.h>

int main(){
	printf("Enter size of array integer: ");
	int n;
	scanf("%d", &n);
	int *ptr = malloc(n * sizeof(int));
	if (ptr==NULL){
		printf("Memory allocation failed!\n");
		return 1;
	}
	int i;
	printf("Enter elements into array: ");
	for (i=0; i<n; i++){
		scanf("%d", &ptr[i]);
	}
	printf("Your elements: \n");
	for (i=0; i<n; i++){
		printf("%d ", ptr[i]);
	}
	free(ptr);
	
	return 0;
}
