/*
 * Nested structures
 */

#include<stdio.h>
#include<string.h>
struct st
{
    int rollnum;
    char name[20];
    float marks;
    //struct st dd;  --> gives error
    struct date
    {
        int date;
        int month;
        int year;
    }dob;
};
int main(){
    struct st s1={1,"sachin",55.88,33,55,2055};
    // s1.dob.date=1;
    // s1.dob.month=2;
    // s1.dob.year=2000;
    // s1.rollnum=11;
    // s1.marks=22;
    // strcpy(s1.name,"John");
    //printf("%d %d %d %d %s %f",s1.dob.date,s1.dob.month,s1.dob.year,s1.rollnum,s1.name,s1.marks);
    printf("%d %s %f %d %d %d",s1.rollnum,s1.name,s1.marks,s1.dob.date,s1.dob.month,s1.dob.year);
    
    return 0;
}