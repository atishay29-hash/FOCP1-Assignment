#include <stdio.h>

// Method 1: Using a temporary variable
void swap_temp(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Method 2: Using arithmetic operators (without a temp variable)
void swap_arithmetic(int *a, int *b) {
    *a = *a + *b;  // sum stored in *a
    *b = *a - *b;  // original *a = *a + *b - *b = *a
    *a = *a - *b;  // original *b = *a - *b
}

// Method 3: Using bitwise XOR
void swap_xor(int *a, int *b) {
    *a = *a ^ *b;
    *b = *a ^ *b;
    *a = *a ^ *b;
}

// Method 4: Using pointers directly (without a function)
void swap_pointers(int *a, int *b) {
    int *tempPtr = a;
    a = b;
    b = tempPtr;
    // This won't affect original variables (local pointer swap)
    // but demonstrates pointer-level manipulation conceptually.
    printf("Inside function (pointer addresses swapped): a=%d, b=%d\n", *a, *b);
}

int main() {
    int num1, num2;

    // Input numbers
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nOriginal Values: num1 = %d, num2 = %d\n", num1, num2);

    // Method 1: Temporary variable
    swap_temp(&num1, &num2);
    printf("After Swap (Using Temporary Variable): num1 = %d, num2 = %d\n", num1, num2);

    // Swap back to restore for next test
    swap_temp(&num1, &num2);

    // Method 2: Arithmetic method
    swap_arithmetic(&num1, &num2);
    printf("After Swap (Using Arithmetic): num1 = %d, num2 = %d\n", num1, num2);

    swap_temp(&num1, &num2); // restore

    // Method 3: Bitwise XOR
    swap_xor(&num1, &num2);
    printf("After Swap (Using XOR): num1 = %d, num2 = %d\n", num1, num2);

    swap_temp(&num1, &num2); // restore

    // Method 4: Pointer manipulation (conceptual)
    printf("\nDemonstrating pointer manipulation (addresses swapped locally):\n");
    swap_pointers(&num1, &num2);
    printf("After Function Call (Original Variables Unchanged): num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}
