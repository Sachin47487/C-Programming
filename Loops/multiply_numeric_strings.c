/*
 * Multiply two numbers held as strings
 */

// convert the string into an integers and
// multiply it and store the result in a string;
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int num1, num2, result, r, i, sum = 0;
    char s1[10] = "123", s2[10] = "12", d[10];
    num1 = atoi(s1);
    num2 = atoi(s2);
    result = num1 * num2;
    printf("result=%d\n", result);
    for (; result; result = result / 10)
    {
        r = result % 10;
        sum = sum * 10 + r;
    }
    for (i = 0; sum; sum = sum / 10, i++)
    {
        r = sum % 10;
        d[i] = r + 48;
    }
    puts(d);

    return 0;
}
