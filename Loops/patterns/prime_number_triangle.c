/*
 * Triangle of prime numbers
 */

#include <stdio.h>

int isPrime(int num) 
{
    if (num <= 1) 
    {
        return 0;
    }

    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int rows = 5; // Number of rows in the pattern

    for (int i = 0; i < rows; i++) {
        int prime = 2; // Starting prime number
        for (int j = 0; j <= i; j++) {
            // Find the next prime number
            while (!isPrime(prime)) {
                prime++;
            }

            printf("%d ", prime);
            prime++;
        }
        printf("\n");
    }

    return 0;
}

