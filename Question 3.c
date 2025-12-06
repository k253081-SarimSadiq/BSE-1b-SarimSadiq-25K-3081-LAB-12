#include <stdio.h>
#include <stdlib.h>

struct student{
	char name[20];
	int marks;
};

int main() {
	int i,n;
	struct student *arr;
	printf("Enter no. of students: ");
	scanf("%d",&n);
	
	arr= malloc(n * sizeof (struct student));
	
    if (arr == NULL) {
    printf("Memory allocation failed!\n");
    return 1;
    }

	for(i=0;i<n;i++){
		printf("\nEnter details for student no.%d\n",i+1);
		printf("Name: ");
		scanf(" %[^\n]",arr[i].name);
		printf("Marks: ");
		scanf("%d",&arr[i].marks);		
	}
	printf("\n------ Students who scored more than 75marks -------\n");
	for(i=0;i<n;i++){
		if(arr[i].marks>75){
			printf("%s scored %d marks.\n",arr[i].name,arr[i].marks);
		}
	}
		
	free(arr);
	
	return 0;
}
