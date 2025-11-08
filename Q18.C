#include <stdio.h>

int main() {
    int arr[100], n, i, j;
    int duplicateFound = 0;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size!\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements are: ");

    // Check for duplicates
    for (i = 0; i < n; i++) {
        // Check if this element was already printed
        int alreadyPrinted = 0;
        for (j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) continue;

        // Count occurrences
        int count = 0;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) count++;
        }

        if (count > 0) {
            printf("%d ", arr[i]);
            duplicateFound = 1;
        }
    }

    if (!duplicateFound) {
        printf("-1");
    }

    printf("\n");
    return 0;
}
