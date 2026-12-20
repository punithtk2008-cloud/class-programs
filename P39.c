#include <stdio.h>

int main() {
    char src[50], dst[50];
    FILE *f1, *f2;
    char ch;

    scanf("%s %s", src, dst);
    f1 = fopen(src, "r");
    f2 = fopen(dst, "w");

    if (f1 == NULL || f2 == NULL) {
        printf("File error\n");
        return 1;
    }

    while ((ch = fgetc(f1)) != EOF)
        fputc(ch, f2);

    fclose(f1);
    fclose(f2);
    printf("Copied\n");
    return 0;
}
