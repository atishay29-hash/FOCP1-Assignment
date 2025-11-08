#include <stdio.h>

int main() {
    int n, i;
    int scores[100], even_array[100], odd_array[100];
    int even_count = 0, odd_count = 0;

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

    // Traverse and categorize
    for (i = 0; i < n; i++) {
        if (scores[i] % 2 == 0) {
            even_array[even_count] = scores[i];
            even_count++;
        } else {
            odd_array[odd_count] = scores[i];
            odd_count++;
        }
    }

    // Print even scores
    printf("\nEven scores (%d): ", even_count);
    for (i = 0; i < even_count; i++) {
        printf("%d ", even_array[i]);
    }

    // Print odd scores
    printf("\nOdd scores (%d): ", odd_count);
    for (i = 0; i < odd_count; i++) {
        printf("%d ", odd_array[i]);
    }

    printf("\n");
    return 0;
}
