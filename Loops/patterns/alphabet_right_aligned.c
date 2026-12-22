/*
 * Right-aligned alphabet triangle
 */

#include <stdio.h>

int main() {
    int i,j,k;
    char ch;
     

    for (i = 0; i <= 4; i++) 
    {
        
        for (j = 3; j >= i; j--) 
        {
            printf(" ");
        }

       // Print the characters in ascending order
        for (k = i; k >= 0; k--) 
        {
            printf("%c", 'E' - k);
        }
        
        printf("\n");
    }

    return 0;
}
