/*
 * Own version of atof
 */

//WAP in c using CLA to write given function;(6);
// double my_atof(char *);
#include <stdio.h>
double my_atof(char *);
int main()
{
    char s[20] = "12.77";
   double f;
    f = my_atof(s);
   
    return 0;
}
double my_atof(char *p)
{
    int i,fnum1 = 0,j,r;
    double  fnum2 = 0,num,power=10;
/////////////////////////////////////////////////////
     if ((p[0] == '-')||(p[0] == '+'))
        i = 1; 
    else 
        i = 0;
//////////////////////////////////////////////////////////
    for ( ; p[i]!='.'; i++)
    {
        if(p[i]>='0' && p[i]<='9')
            fnum1 = fnum1 * 10 + (p[i] - 48);
            else
            break;
    }
    i++;
    for ( ; p[i]; i++)
    {        
        fnum2 = fnum2+((p[i] - 48)/power);
        power=power*10;
    }
    num=fnum1+fnum2;
    if(p[0]=='-')
    num=-num;
    printf("%.2f\n",num);

}

