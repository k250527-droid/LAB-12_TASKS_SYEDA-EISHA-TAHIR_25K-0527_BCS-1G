#include<stdio.h>
#include<string.h>
#include<ctype.h>

int palcheck(char string[]){
	int start = 0, end = strlen(string)-1;
	while(start<end){
		if (string[start]!=string[end]){
			return 0;
		}
		start++;
		end--;
	}
	return 1;
}

int main(){
	char str[50];
	printf("Enter string: ");
	scanf(" %[^\n]", str);
	int i;
	char string[50];
	for (i=0; str[i]!='\0'; i++){
		string[i] = tolower(str[i]);
	}
	string[strlen(str)]='\0';
	
	int result = palcheck(string);
	if (result==1){
		printf("%s is a palindrome!\n", string);
	}
	else {
		printf("%s is not a palindrome!\n", string);
	}
	
	return 0;
}
