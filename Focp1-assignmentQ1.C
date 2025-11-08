#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, digits = 0;
    double result = 0.0;

    // Input number from user
    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Step 1: Count number of digits
    int temp = num;
    while (temp != 0) {
        temp /= 10;
        ++digits;
    }

    // Step 2: Compute sum of each digit raised to the power of digits
    temp = num;
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    // Step 3: Check Armstrong condition
    if ((int)result == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);

    return 0;
}
