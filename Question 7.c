#include <stdio.h>
#include <string.h>

int palindrome(char str[],int i){
	int len=strlen(str);
	
	if(i>=len/2){
		return 1;
	}
	if (str[i]!=str[len-i-1]){
		return 0;
	}
	return palindrome(str,i+1);
}

int main() {
	int i;
	char str[20];
	printf("Enter a line to check if it is palindrome:\n");
	scanf(" %[^\n]",str);
	i=palindrome(str,0);
	if (i==1){
		printf("\nString is palindrome.");
	}
	else{
		printf("\nString is not palindrome.");
	}
	return 0;
}
