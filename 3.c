#include<stdio.h>
#include<stdlib.h>

struct student{
	char name[50];
	int marks;
};

int main(){
	int i;
	printf("Enter size of structure: ");
	int n;
	scanf("%d", &n);
	struct student *std = malloc(n*sizeof(struct student));
	if (std==NULL){
		printf("No memory allocation!\n");
		return 1;
	}
	printf("Enter student details: \n");
	for (i=0; i<n; i++){
		printf("Name: ");
		scanf(" %[^\n]", std[i].name);
		printf("Marks: ");
		scanf("%d", &std[i].marks);
	}
	for (i=0; i<n; i++){
		if ((std[i].marks)>75){
			printf("%s\n", std[i].name);
		}
	}
	free(std);
	
	return 0;
}
