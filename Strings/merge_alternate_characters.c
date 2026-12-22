/*
 * Merge two strings character by character
 */

#include <stdio.h>

int main()
{
    char s1[20], s2[20], s3[20];
    int i, j;

    printf("Enter the strings\n");
    gets(s1);
    printf("Enter the  2nd strings\n");
    gets(s2);

    for (i = 0, j = 0; s1[i] && s2[i]; i++)
    {
        s3[j++] = s1[i];
        s3[j++] = s2[i];
    }
    if (s1[i])
    {
        for (; s1[i]; i++)
            s3[j++] = s1[i];
    }
    else if (s2[i])
    {
        for (; s2[i]; i++)
            s3[j++] = s2[i];
    }

    s3[j] = '\0';
    puts(s3);
    return 0;
}