#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *source, *target;
    char ch;

    // Open source file in read mode
    source = fopen("source.txt", "r");

    if (source == NULL)
    {
        printf("Cannot open source file!");
        return 1;
    }

    // Open destination file in write mode
    target = fopen("target.txt", "w");

    if (target == NULL)
    {
        printf("Cannot open destination file!");
        fclose(source);
        return 1;
    }

    // Copy contents from source to target
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, target);
    }

    // Close both files
    fclose(source);
    fclose(target);

    printf("File copied successfully!");

    return 0;
}