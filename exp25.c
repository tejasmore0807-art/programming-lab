#include <stdio.h>

int main(void)
{
    FILE *fp;
    int ch;
    int lines = 0;
    int has_char = 0;
    int last_char = '\0';

    fp = fopen("student.txt", "r");
    if (fp == NULL)
    {
        printf("Unable to open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        has_char = 1;
        last_char = ch;

        if (ch == '\n')
            lines++;
    }

    if (has_char && last_char != '\n')
        lines++;

    fclose(fp);

    printf("Total number of lines = %d\n", lines);
    return 0;
}