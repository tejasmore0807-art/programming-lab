#include <stdio.h>

int main() {
    int arr[100], n, i;
    int *ptr;
    int sum = 0;
    float average;

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    ptr = arr;

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    for (i = 0; i < n; i++) {
        sum += *(ptr + i);
    }

    average = (float)sum / n;

    printf("\nSum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}