#include <stdio.h>

// Recursive function to find HCF (Euclidean Algorithm)
int findHCF_recursive(int a, int b) {
    if (b == 0)
        return a;               // Base case
    return findHCF_recursive(b, a % b);  // Recursive step
}

// Iterative function to find HCF (Euclidean Algorithm)
int findHCF_iterative(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num1, num2, hcf;

    // Input two integers
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Using recursive method
    hcf = findHCF_recursive(num1, num2);
    printf("HCF (using recursion) of %d and %d = %d\n", num1, num2, hcf);

    // Using iterative method
    hcf = findHCF_iterative(num1, num2);
    printf("HCF (using iteration) of %d and %d = %d\n", num1, num2, hcf);

    return 0;
}
