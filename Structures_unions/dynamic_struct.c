/*
 * Allocate a structure on the heap
 */

#include<stdio.h>
#include<stdlib.h>
struct s1
{
    char name[20];
    int roll_number;
    float marks;
};
int main(){
  struct s1 *p;
  p=malloc(sizeof(struct s1)); 
         printf("Entre the name of the students: ");
         //scanf("%s",(*p).name);
         scanf("%s",p->name);
       

        printf("Enter the roll number of the student: ");
        //scanf("%d",&(*p).roll_number);
        scanf("%d",&p->roll_number);
       

        printf("Enter the marks of the students: ");
        //scanf("%f",&(*p).marks);
        scanf("%f",&p->marks);
        
    printf("%s %d %.2f\n ",(*p).name,(*p).roll_number,(*p).marks);
    
    return 0;
}