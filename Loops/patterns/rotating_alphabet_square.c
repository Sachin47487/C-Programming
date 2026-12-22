/*
 * Square of rotating letters
 */

// #include <stdio.h>

// int main() {
//     int rows = 5; // Number of rows in the pattern

//     for (int i = 0; i < rows; i++) {
//         char startChar = 'A' + i;

//         for (int j = 0; j < rows; j++) {
//             printf("%c ", startChar);
//             startChar = (startChar == 'E') ? 'A' : startChar + 1;
//         }

//         printf("\n");
//     }

//     return 0;
// }


#include <stdio.h>

int main() {
    int i,j;
    char ch; // Number of rows in the pattern

    for (i = 0; i < 5; i++) 
    {
        

        for (ch='A'+i, j = 0; j < 5; j++) 
        {
            printf("%c ", ch);
            ch = (ch == 'E') ? 'A' : ch + 1;
        }

        printf("\n");
    }

    return 0;
}
