#include <stdio.h>

int main(void)
{
    FILE *fp;
    int roll_no;
    char name[50];
    float marks;
    char ch;

    printf("Enter roll number: ");
    scanf("%d", &roll_no);

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter marks: ");
    scanf("%f", &marks);

    fp = fopen("student.txt", "w");
    if (fp == NULL)
    {
        printf("Unable to create file.\n");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\n", roll_no);
    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Marks: %.2f\n", marks);
    fclose(fp);

    printf("\nStudent details stored successfully.\n");

    fp = fopen("student.txt", "r");
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    printf("\n----- Student Details -----\n");
    while ((ch = (char)fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);
    return 0;
}