/*
 * Array of pointers to structures
 */

#include<stdio.h>
#include<stdlib.h>
struct s1
{
    char name[10];
    int roll;
    float marks;
};
int main(){
    struct s1 *p[3];
    int i;
    for(i=0;i<3;i++)
    p[i]=malloc(sizeof(struct s1));
    

    for(i=0;i<3;i++)
    {
    printf("Enter the name of the student\n");
    scanf("%s",p[i]->name);

    printf("Enter the roo number\n");
    scanf("%d",&p[i]->roll);

    printf("Enter the marks\n");
    scanf("%f",&p[i]->marks);
    }

    for(i=0;i<3;i++)
    printf("%s %d %f\n",(*p[i]).name,(*p[i]).roll,(*p[i]).marks);

    return 0;
}