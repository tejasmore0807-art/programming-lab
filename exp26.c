#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int num;
    FILE *fptr = fopen("program.txt", "r");

    if (fptr == NULL)
    {
        printf("Error opening file.\n");
        return 1;
    }

    if (fscanf(fptr, "%d", &num) == 1)
        printf("Value of n = %d\n", num);
    else
        printf("Could not read an integer from the file.\n");

    fclose(fptr);
    return 0;
}