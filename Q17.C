#include <stdio.h>

int main() {
    int arr[100], n, i, pos;
    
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

    // Display array before deletion
    printf("\nArray before deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Choose deletion position
    printf("From where do you want to delete the element?\n");
    printf("1. Front\n2. Middle\n3. End\n");
    scanf("%d", &pos);

    int deleteIndex;

    switch(pos) {
        case 1: // Front
            deleteIndex = 0;
            break;
        case 2: // Middle
            deleteIndex = n / 2; // Middle index
            break;
        case 3: // End
            deleteIndex = n - 1;
            break;
        default:
            printf("Invalid choice!\n");
            return 0;
    }

    // Shift elements to overwrite the deleted element
    for (i = deleteIndex; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // Reduce array size

    // Display array after deletion
    printf("\nArray after deletion:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
