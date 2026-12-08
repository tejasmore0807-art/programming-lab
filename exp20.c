#include <stdio.h>

int main(void)
{
    int num = 100;
    int *ptr = &num;

    printf("Using normal variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\nUsing pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void *)ptr);

    return 0;
}