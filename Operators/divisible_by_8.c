/*
 * Check divisibility by 8 using bitwise AND
 */

// WAP to find the number is divisible by 8 or not using the bitwise operator + conditional operator.
//  Ex1: 40  o/p: yes
//  Ex2: 62  o/p: No

#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d", &num);

    num & 7 ? printf("no") : printf("Yes");
}