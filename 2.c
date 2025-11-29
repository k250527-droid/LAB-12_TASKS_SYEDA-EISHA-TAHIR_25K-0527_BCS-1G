#include<stdio.h>
#include<stdlib.h>

int main(){
	printf("Enter size of string: ");
	int n;
	scanf("%d", &n);
	char *str = malloc(n * sizeof(char));
	if (str==NULL){
		printf("No memory allocation!\n");
		return 1;
	}
	
	printf("Enter string: ");
	scanf(" %[^\n]", str);
	int i;
	for (i=n-1; i>=0; i--){
		printf("%c", str[i]);
	}
	free(str);
	
	return 0;
}
