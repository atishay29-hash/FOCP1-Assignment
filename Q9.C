#include <stdio.h>

int main() {
    int scores[100];     // Array to store scores
    int n, i, found = 0;

    // Input number of elements
    printf("Enter the number of scores: ");
    scanf("%d", &n);

    // Input validation
    if (n <= 0) {
        printf("Invalid number of scores!\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d scores:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Linear search for first occurrence of 99
    for (i = 0; i < n; i++) {
        if (scores[i] == 99) {
            printf("The first occurrence of score 99 is at position %d (index %d).\n", i + 1, i);
            found = 1;
            break;  // Stop after first occurrence
        }
    }

    // If not found
    if (!found)
        printf("Score 99 not found in the array.\n");

    return 0;
}
