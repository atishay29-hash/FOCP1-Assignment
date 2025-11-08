#include <stdio.h>

int main() {
    int n, i;
    int scores[100];
    int max, min;

    // Input number of scores
    printf("Enter the number of scores: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of scores!\n");
        return 0;
    }

    // Input scores
    printf("Enter the scores:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Initialize max and min with the first element
    max = scores[0];
    min = scores[0];

    // Traverse the array to find max and min
    for (i = 1; i < n; i++) {
        if (scores[i] > max)
            max = scores[i];
        if (scores[i] < min)
            min = scores[i];
    }

    // Print results
    printf("\nMaximum score: %d\n", max);
    printf("Minimum score: %d\n", min);

    return 0;
}
