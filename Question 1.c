#include <stdio.h>
#include <stdlib.h>

int main() {
	int n,i;
	int *arr;
	printf("Number of values you want to enter: ");
	scanf("%d",&n);
	arr=malloc(n * (sizeof (n)));
	for (i=0;i<n;i++){
		printf("Enter value for index %d: ",i);
		scanf("%d", &arr[i]);
	}	
	for (i=0;i<n;i++){
		if (i==(n-1)){
			printf(" %d",arr[i]);
		}
		else{
			printf(" %d |",arr[i]);
		}
	}
	free(arr);
	return 0;
}
