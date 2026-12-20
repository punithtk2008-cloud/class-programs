#include <stdio.h>
#include <math.h>

int main() {
    float p[50], sum = 0, mean, var = 0, sd;
    float *ptr = p;
    int n, i;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%f", ptr + i);
        sum += *(ptr + i);
    }

    mean = sum / n;
    for (i = 0; i < n; i++) {
        float d = *(ptr + i) - mean;
        var += d * d;
    }
    sd = sqrt(var / n);

    printf("Sum=%.2f Mean=%.2f SD=%.2f\n", sum, mean, sd);
    return 0;
}
