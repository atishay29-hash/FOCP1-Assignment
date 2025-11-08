#include <stdio.h>

int main() {
    int n, i, j;
    
    // Input number of rows
    printf("Enter number of rows: ");
    scanf("%d", &n);

    // Outer loop for rows
    for (i = 1; i <= n; i++) {
        // Inner loop to print the pattern for each row
        for (j = 1; j <= i; j++) {
            printf("0");  // Print leading 0 first
            if (j % 2 == 0)
                printf("1");  // Alternate 1 after even index
        }

        // Space between two halves (optional for true pyramid)
        printf(" ");

        // Print the same pattern again for symmetry
        for (j = 1; j <= i; j++) {
            printf("0");
            if (j % 2 == 0)
                printf("1");
        }

        printf("\n");
    }

    return 0;
}
