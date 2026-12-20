#include <stdio.h>

struct Participant {
    char name[100];
    int id;
    float score;
};

int main() {
    int n;
    printf("Enter number of participants: ");
    scanf("%d", &n);

    struct Participant p[n];
    float sum = 0.0f;

    for (int i = 0; i < n; i++) {
        printf("Enter name, ID, score: ");
        scanf(" %[^\n] %d %f", p[i].name, &p[i].id, &p[i].score);
        sum += p[i].score;
    }

    float avg = sum / n;
    printf("\nBatch Average: %.2f\nDistinction List:\n", avg);
    for (int i = 0; i < n; i++) {
        if (p[i].score > avg)
            printf("%s (ID: %d) - %.2f\n", p[i].name, p[i].id, p[i].score);
    }
    return 0;
}
