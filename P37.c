#include <stdio.h>

int isPrime(int n);

int main() {
    int key;
    printf("Enter key: ");
    scanf("%d", &key);

    if (isPrime(key))
        printf("Prime\n");
    else
        printf("Not Prime\n");
    return 0;
}

int isPrime(int n) {
    int i, flag = 1;
    if (n <= 1) return 0;
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            flag = 0;
            break;
        }
    }
    return flag;
}
