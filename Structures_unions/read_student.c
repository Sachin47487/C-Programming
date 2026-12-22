/*
 * Read and print a structure
 */

#include <stdio.h>
struct one
{
    int rollnum;
    char name[10];
    float marks;
};
int main()
{
    struct one b;
    printf("Enter the roll number: ");
    scanf("%d", &b.rollnum);
    printf("Enter name: ");
    scanf("%s", b.name);
    printf("Enter marks: ");
    scanf("%f", &b.marks);

    printf("%d %s %f",b.rollnum,b.name,b.marks);
    return 0;
}