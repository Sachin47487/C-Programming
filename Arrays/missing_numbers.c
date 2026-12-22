/*
 * Find missing numbers in an array
 */

#include <stdio.h>
void missing_number(int* ,int);
int main(){
    int a[5],i;
    printf("Enter the array\n");
    for(i=0;i<5;i++)
    scanf("%d",&a[i]);
    int size=sizeof(a)/sizeof(a[0]);
    missing_number(a,size);
}
void missing_number(int* arr, int size){
    int count=0,i;
    for(i=0;i<size;i++){
        ++count;
        if(count!=arr[i]){
            printf("missing number: %d\n",count);
            ++count;
        }
    }
}