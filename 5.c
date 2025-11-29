#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
	char str1[50], str2[50];
	int i, j;
	printf("Enter first string: \n");
	scanf(" %[^\n]", str1);
	int n1=strlen(str1);
	printf("Enter second string: \n");
	scanf(" %[^\n]", str2);
	int n2=strlen(str2);
	
	char *str3 = malloc((n1+n2+1) * sizeof(char));
	if (str3==NULL){
		printf("No memory allocated!\n");
		return 1;
	}
	strcpy(str3, str1);
	strcat(str3, str2);
	
	printf("%s", str3);
	free(str3);
	
	return 0;
}
