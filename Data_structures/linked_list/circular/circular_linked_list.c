/*
 * Circular linked list
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct student{
    int rollnum;
    char name[20];
    float marks;
    struct student *next;
}CSLL;

void add_begin(CSLL **);
void print_data(CSLL *);
void add_end(CSLL **);
void add_middle(CSLL **);
int main(){
    CSLL *headptr=0;
    int op,c;
    while(1){
        printf("Enter your choice\n");
        printf("1. add begin\n2. print data\n3. add end\n4. add middle\n");
        scanf("%d",&op);

        switch(op){
            case 1: add_begin(&headptr);
            break;
            case 2: print_data(headptr);
            break;
            case 3: add_end(&headptr);
            break;
            case 4: add_middle(&headptr);
            break;
            default: printf("Wrong option\n");
        }
    }
}

void add_begin(CSLL **ptr){
    CSLL *new=NULL,*last=NULL;
    new=(CSLL *)malloc(sizeof(CSLL));
    printf("Enter the rollnum, name, marks\n");
    scanf("%d %s %f",&new->rollnum, new->name, &new->marks);
    new->next=NULL;
    if((*ptr)==NULL){
        new->next=new;
        (*ptr)=new;
    }
    else{
        new->next=(*ptr);
        last=*ptr;    //--> Hold fist node address.
        while(last->next != (*ptr)){
            last=last->next;
        }
        last->next=new;
        (*ptr)=new; //--> updating head pointer
    }
}

void add_middle(CSLL **ptr){
    CSLL *new=NULL,*temp=NULL;
    new=(CSLL *)malloc(sizeof(CSLL));
    printf("Enter the rollnum, name, marks\n");
    scanf("%d %s %f",&new->rollnum, new->name, &new->marks);
    new->next=NULL;
    if((*ptr)==NULL){
        new->next=new;
        (*ptr)=new;
    }
    else{
        if(((*ptr)->rollnum) > (new->rollnum)){
            new->next=(*ptr);
            temp=(*ptr);
            while(temp->next!=(*ptr)){
                temp=temp->next;
            }
            temp->next=new;
            (*ptr)=new; //--> updating head node
            
        }
        else if(new->rollnum > (*ptr)->rollnum){
            
        }
    }
}

void add_end(CSLL **ptr){
    CSLL *new=NULL,*temp=NULL;
    new=(CSLL *)malloc(sizeof(CSLL));
    printf("Enter the rollnum, name, marks\n");
    scanf("%d %s %f",&new->rollnum, new->name, &new->marks);
    new->next=NULL;
    if((*ptr)==NULL){
        new->next=new;
        (*ptr)=new;
    }
    else{
        temp=(*ptr);
        new->next=(*ptr);
        while(temp->next != (*ptr)){
            temp=temp->next;
        }
        temp->next=new;
    }
}

void print_data(CSLL *ptr){
    CSLL *temp=NULL;
    if(ptr==NULL){
        printf("No node present\n");
        return;
    }
    else{
        temp=ptr;
        while(temp){
            printf("%d %s %f\n", temp->rollnum, temp->name, temp->marks);
            temp=temp->next;
            if(temp==ptr)
            break;
        }
    }
}
