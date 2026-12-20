#include <stdio.h>

int main() {
    char first[50], mid[5], display[60];
    int limit, i = 0, j = 0;

    printf("Enter first name: ");
    scanf("%49s", first);
    printf("Enter middle initial: ");
    scanf(" %c", &mid[0]);
    mid[1] = '\0';
    printf("Enter wristband character limit: ");
    scanf("%d", &limit);

    while (first[i] != '\0') {
        display[i] = first[i];
        i++;
    }
    display[i++] = ' ';
    display[i++] = mid[0];
    display[i] = '\0';

    int len = 0;
    while (display[len] != '\0') len++;

    printf("Display name: %s (Length: %d)\n", display, len);
    if (len > limit)
        printf("Warning: Exceeds wristband limit.\n");
    else
        printf("Fits within wristband limit.\n");
    return 0;
}
