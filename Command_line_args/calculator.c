/*
 * Command line calculator
 */

//WAP in using CLA tp impliment calculator (8);
//./a.out 44 + 200;
#include<stdio.h>
#include<stdlib.h>
int main(int argc,char **argv){
int i,num1,num2,op,num;
    num1=atoi(argv[1]);
    num2=atoi(argv[3]);

    switch(argv[2][0])
    {
        case '+': num=num1 + num2;
        printf("sum=%d\n",num);
        break; 
        case '-': num=num1 - num2;
        printf("sub=%d\n",num);
        break;
        case '*': num=num1 * num2;
        printf("mul=%d\n",num);
        break;
        case '/':
        {
        if(num2==0)
        {
            printf("FPE\n");
            break;
        }
        else
        {
         num=num1 / num2;
         printf("div=%d\n",num);
        break;
        }
        }
        default:
        printf("\nInvalid operator!\n");
    }
    
    return 0;
}