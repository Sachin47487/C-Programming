/*
 * Menu to set, clear or toggle a chosen bit
 */

// WAP to scap a number and bit position from the user, after that display name with 3 options
// 1. set
// 2. clear.
// 3. toggle.

// scan an option from theuser depends on that option perform the task and display the results and give only 3 chance to the user.

#include <stdio.h>

int setbit(int num,int pos);
int clearbit(int num,int pos);
int togglebit(int num,int pos);
int remainingchance();
void printbinary(int num);
int main()
{
    int num, retval, option, pos;
    printf("Enter the number and position\n");
    scanf("%d %d",&num, &pos);

    printbinary(num);

    printf("\nEnter the option\n");
    scanf("%d",&option);
    switch (option)
    {
    case 1:
        retval=setbit(num,pos);
        printbinary(retval);
        break;
    case 2:
        retval=clearbit(num,pos);
        printbinary(retval);

        break;
    case 3:
        retval=togglebit(num,pos);
        printbinary(retval);

        break;
    default:
        printf("Invalid option\n");
    }
}

int setbit(int num, int pos)
{
    num=num|(1<<pos);
    return num;
}

int clearbit(int num, int pos)
{
    num=num&~(1<<pos);
    return num;
}

int togglebit(int num, int pos)
{
    num=num^(1<<pos);
    return num;
}

void printbinary(int num)
{
    for(int i=(sizeof(int)*8)-1;i>=0;i--)
    {
        printf("%d",(num>>i)&1);
        if(i%4==0)
        {
            printf(" ");
        }
    }

}