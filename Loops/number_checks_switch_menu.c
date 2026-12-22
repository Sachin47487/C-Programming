/*
 * Menu: prime, perfect, strong, palindrome and Armstrong checks
 */

// WAP using switch case to check sum is prime ,perfect,
//   strong, palindrom and armstrong number;
#include <stdio.h>

int main()
{
    int num, op, i, sum, n, temp, fact;
    printf("Enter the number....\n");
    scanf("%d", &num);
    printf("Enter the option....\n1.prime\n2.perfect\n3.strong\n4.palindrom\n5.Armstrong\n");
    scanf("%d", &op);

    switch (op)
    {
    case 1:
    {
        for (i = 2; i <= num; i++)
        {
            if (num % i == 0)
                break;
        }
        if (num == i)
        {
            printf("The number %d is prime\n", num);
        }
        else
        {
            printf("The number %d is not a prime\n", num);
        }
        break;
    }

    case 2:
    {
        temp = num;
        for (sum = 0, i = 1; i < temp; i++)
        {
            if (temp % i == 0)
                // printf("i=%d ",i);
                sum = sum + i;
        }
        // printf("sum=%d ",sum);
        // printf("num=%d ",num);
        if (sum == num)
            printf("The number %d is perfect", num);
        else
            printf("The number %d is not perfect", num);

        // printf("The number %d is perfact",sum);

        break;
    }
    case 3:
    {

        temp = num;
        for (sum = 0; temp; temp = temp / 10)
        {
            int r = temp % 10;
            for (fact = 1, i = 1; i <= r; i++)
            {
                fact = fact * i;
            }
            // printf("fact=%d ",fact);
            sum = sum + fact;
        }
        if (num == sum)
        {
            printf("The %d is strong number\n", num);
        }
        else
        {
            printf("The %d is not strong number\n", num);
        }
        // printf("sum=%d\n",sum);
        // printf("num=%d\n",num);
        // else
        // printf("The number %d is  not strong number\n");

        break;
    }
    case 4:
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
                break;
        }
        if (num == i)
            printf("The %d is prime number", num);
        else
            printf("The %d is not a prime number", num);
        break;
    }
    case 5:
    {
        {

            {
                int num = 407, num1, num2, c, sum, mul, i;
                for (c = 0, num1 = num; num1; num1 = num1 / 10)
                    c++;
                for (sum = 0, num2 = num; num2; num2 = num2 / 10)
                {
                    for (mul = 1, i = 0; i < c; i++)
                    {
                        mul = mul * (num2 % 10);
                    }
                    sum = sum + mul;
                }
                //printf("%d ", sum);
                if (num == sum)
                    printf("The number is armstrong\n");
                else
                    printf("The number is not an arm strong\n");
            }
        }
    }
    }
}