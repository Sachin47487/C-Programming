/*
 * Concentric number square
 */

#include <stdio.h>

int main() {
    int num;
    int n = 8; // Size of the matrix
    int half = n / 2; // Middle index

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            // Calculate the distance from the nearest edge
            int min = i < j ? i : j; // Minimum of row or column index
            min = min < n - i ? min : n - i - 1; // Minimum distance from top/bottom edge
            min = min < n - j ? min : n - j - 1; // Minimum distance from left/right edge

            // Print the appropriate number
            printf("%d ", half - min + 1);
        }
        printf("\n"); // Newline after each row
    }

    return 0;
}
