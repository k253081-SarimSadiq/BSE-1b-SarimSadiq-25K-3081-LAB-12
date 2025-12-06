#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	char str1[20], str2[20],*string;;
	int count=0;
	printf("Enter value for string 1: ");
	scanf(" %[^\n]",str1);

	printf("Enter value for string 2: ");
	scanf(" %[^\n]",str2);

	count = strlen(str1) + strlen(str2) + 1;
	
	string=malloc(count*(sizeof (char)));
	
	strcpy(string,str1);
	strcat(string," ");
	strcat(string,str2);
	
	printf("\nThe final concatenated string is:\n");
	printf("%s",string);
	
	return 0;
}
