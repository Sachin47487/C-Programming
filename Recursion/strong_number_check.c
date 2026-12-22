/*
 * Strong number check using recursive factorial
 */

#include <stdio.h>

// Function to calculate the factorial of a number
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}

// Function to calculate the sum of factorials of digits
int sum_of_factorial_digits(int n) {
    if (n == 0) {
        return 0;
    } else {
        return factorial(n % 10) + sum_of_factorial_digits(n / 10);
    }
}

// Function to check if a number is strong
int is_strong_number(int n) {
    return n == sum_of_factorial_digits(n);
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);
    
    if (is_strong_number(number)) {
        printf("%d is a strong number.\n", number);
    } else {
        printf("%d is not a strong number.\n", number);
    }
    
    return 0;
}
