#include<stdio.h>
#include<stdlib.h>

int root(int dig){
	if (dig<10){
		return dig;
	}
	else {
		int sum=0;
		while(dig>0){
			sum = sum + dig % 10;
			dig = dig / 10;
		}
		return root(sum);
	}
}

int main(){
	int sum=0;
	int dig, result, c=0;
	printf("Enter digit: ");
	scanf("%d", &dig);
	
	result = root(dig);
	printf("%d", result);
	
	return 0;
}
