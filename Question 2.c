#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int size,i;
    char *str;

    printf("Enter maximum size of the string: ");
    scanf("%d", &size);
    
    str = malloc(size * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a line of text: ");
    scanf(" %[^\n]", str);

    int len = strlen(str);

    printf("\nReversed string: ");
    for (i = len - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    free(str);

    return 0;
}
