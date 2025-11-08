#include <stdio.h>

int main() {
    int n, i;
    int arr[100];

    // Input number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements!\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find a peak element
    for (i = 0; i < n; i++) {
        if ((i == 0 || arr[i] >= arr[i - 1]) && 
            (i == n - 1 || arr[i] >= arr[i + 1])) {
            printf("Peak element found: %d at position %d (index %d)\n", arr[i], i + 1, i);
            break;  // Stop after finding first peak
        }
    }

    return 0;
}
