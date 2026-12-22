/*
 * Array of structures
 */

#include<stdio.h>
struct database
{
    char name[20];
    int roll_number;
    float total_marks;
};
int main(){
    int i;
    struct database a[3];

    for(i=1;i<=3;i++)
    {
        printf("\n");
        printf("Enter the details of  %d student\n",i);

        printf("Entre the name of the students: ");
        scanf("%s",a[i].name);

        printf("Enter the roll number of the student: ");
        scanf("%d",&a[i].roll_number);

        printf("Enter the marks of the students: ");
        scanf("%f",&a[i].total_marks);

    }
    for(i=1;i<=3;i++)
    printf("%s %d %f\n ",a[i].name,a[i].roll_number,a[i].total_marks);

    
    
    return 0;
}