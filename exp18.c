#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    
    strcpy(str3, str1);
    printf("\nCopied string: %s\n", str3);

   
    strrev(str1);
    printf("Reverse of first string: %s\n", str1);
    strrev(str1); /* Restore it for the remaining operations */


    printf("Length of first string: %zu\n", strlen(str1));
    printf("Length of second string: %zu\n", strlen(str2));

    
    if (strcmp(str1, str2) == 0)
        printf("Both strings are equal\n");
    else
        printf("Both strings are not equal\n");

    strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);

    return 0;
}