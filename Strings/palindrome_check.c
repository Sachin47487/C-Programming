/*
 * Check whether a string is a palindrome
 */

// WAP in C to check string is palindrome or not:(3);
#include <stdio.h>
#include <string.h>

int main()
{
    char f[10], s[10];
    int i, j, size, t;
    printf("Enter the first string: ");
    scanf("%s", f);
    printf("\n");

    size = strlen(f);

    for (i = 0; f[i]; i++)
    {
        s[i] = f[i];
    }
    for (i = 0, j = size - 1; i <= j; i++, j--)
    {
        t = f[i];
        f[i] = f[j];
        f[j] = t;
    }
    if (f[i] == s[i])
        printf("the string is palindrom\n");
    else
        printf("the string is not a palindrom\n");
    return 0;
}