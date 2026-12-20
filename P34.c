#include <stdio.h>

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int bed1, bed2;
    printf("Enter two bed numbers: ");
    scanf("%d %d", &bed1, &bed2);

    swapByValue(bed1, bed2);
    printf("After swapByValue: %d, %d\n", bed1, bed2);

    swapByReference(&bed1, &bed2);
    printf("After swapByReference: %d, %d\n", bed1, bed2);
    return 0;
}
