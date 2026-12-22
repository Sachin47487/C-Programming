/*
 * Allocate a structure and its string member
 */

#include<stdio.h>
#include<stdlib.h>
struct s1
{
    int roll_no;
    char *name;
    float t_marks;
};
int main(){
    struct s1 *p;
    p=malloc(sizeof(struct s1));
    p->name=malloc(10);
    printf("ENter the roll number\n");
    scanf("%d",&p->roll_no);

    printf("Enter the name\n");
    scanf("%s",p->name);

    printf("Enter the total marks\n");
    scanf("%f",&p->t_marks);

    printf("%d %s %f\n",p->roll_no,p->name,p->t_marks);
    free(p->name);
    free(p);

    return 0;
}
