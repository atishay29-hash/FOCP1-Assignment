#include <stdio.h>

// Function to subtract two integers using bitwise operators
int subtract(int a, int b) {
    while (b != 0) {
        // Borrow contains common set bits of b and unset bits of a
        int borrow = (~a) & b;

        // Perform subtraction using XOR (same as addition without carry)
        a = a ^ b;

        // Borrow is shifted left by one to subtract it in the next step
        b = borrow << 1;
    }
    return a;
}

int main() {
    int num1, num2, result;

    // Input two integers
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Perform subtraction
    result = subtract(num1, num2);

    // Display result
    printf("Result of %d - %d = %d\n", num1, num2, result);

    return 0;
}
