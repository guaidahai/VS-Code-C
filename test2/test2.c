#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *relative_path = "relative.txt";
    FILE *fp = fopen(relative_path, "r");
    if (fp == NULL) {
        perror("fopen");
        return 1;
    }

    printf("Opened file: %s\n", relative_path);

    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    return 0;
}
