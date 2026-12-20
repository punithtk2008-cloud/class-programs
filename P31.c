#include <stdio.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int key;
    printf("Enter numeric key: ");
    scanf("%d", &key);

    if (isPrime(key))
        printf("Valid key (Prime).\n");
    else
        printf("Invalid key (Not prime).\n");
    return 0;
}
