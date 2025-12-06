#include <stdio.h>
#include <stdlib.h>

int main() {
	int *arr,i,n;
	printf("Enter the size of array: ");
	scanf("%d",&n);
	
	arr=calloc(n,sizeof(int));
	
	printf("\nValues of arr[] after using realloc: \n");
	for (i=0;i<n;i++){
		if(i==(n-1)){
			printf("%d",arr[i]);
		}
		else{
			printf("%d | ",arr[i]);
		}
	}
	printf("\n\n");
	
	for (i=0;i<n;i++){
		printf("Enter value for index %d of array: ",i);
		scanf("%d",&arr[i]);
	}
	free(arr);
	arr=malloc(n*(sizeof(int)));
	printf("\nValues of arr[] after using malloc: \n");
	for (i=0;i<n;i++){
		if(i==(n-1)){
			printf("%d",arr[i]);
		}
		else{
			printf("%d | ",arr[i]);
		}
	}
	return 0;
}
