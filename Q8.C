#include <stdio.h>

int main() {
    int n, i;
    long long first = 0, second = 1, next;

    // Input the number of terms
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Validate input
    if (n <= 0) {
        printf("Please enter a positive integer.\n");
        return 0;
    }

    printf("Fibonacci Series up to %d terms:\n", n);

    for (i = 1; i <= n; ++i) {
        if (i == 1) {
            printf("%lld", first);  // First term
        } else if (i == 2) {
            printf(", %lld", second);  // Second term
        } else {
            next = first + second;
            printf(", %lld", next);
            first = second;
            second = next;
        }
    }

    printf("\n");
    return 0;
}
