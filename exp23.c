#include <stdio.h>

int main(void)
{
    int num = 100;
    int *ptr = &num;  

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void *)&num);

    printf("\nValue stored in ptr (address of num): %p\n", (void *)ptr);
    printf("Value accessed through ptr: %d\n", *ptr);

    return 0;
}