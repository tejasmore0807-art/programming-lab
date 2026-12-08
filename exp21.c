#include <stdio.h>

int main(void)
{
    int num = 100;
    int *ptr = &num;
    int **dptr = &ptr;

    printf("Using normal variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\nUsing single pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void *)ptr);

    printf("\nUsing double pointer:\n");
    printf("Value of num = %d\n", **dptr);
    printf("Address of num = %p\n", (void *)*dptr);
    printf("Address of ptr = %p\n", (void *)dptr);

    return 0;
}