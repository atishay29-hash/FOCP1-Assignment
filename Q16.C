#include <stdio.h>

int main() {
    int arr[100], n, i, pos, element;

    // Input array size
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0 || n >= 100) {
        printf("Invalid array size!\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display array before insertion
    printf("\nArray before insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Input element to insert
    printf("Enter the element to insert: ");
    scanf("%d", &element);

    // Choose insertion position
    printf("Where do you want to insert the element?\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    int insertIndex;

    switch(pos) {
        case 1: // Front
            insertIndex = 0;
            break;
        case 2: // Middle
            insertIndex = n / 2; // Middle index
            break;
        case 3: // End
            insertIndex = n; // Append at end
            break;
        default:
            printf("Invalid choice!\n");
            return 0;
    }

    // Shift elements to make space
    for (i = n; i > insertIndex; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert element
    arr[insertIndex] = element;
    n++; // Increase array size

    // Display array after insertion
    printf("\nArray after insertion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
