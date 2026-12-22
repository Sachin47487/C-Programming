/*
 * Linked list insertion and deletion
 */

#include <stdio.h>
#include <stdlib.h>
typedef struct st{
    int rollnumber;
    struct st *next;
}SLL;
void nodeinsert(SLL **);
void printnode(SLL *);
void printnodefromfirst(SLL *, int);
void addnodeend(SLL **);
int countnodes(SLL *);
void addnodemiddle(SLL **);
void deletenode(SLL **);
int main(){
    SLL *headptr=NULL;
    int count;
    // nodeinsert (&headptr);
    // nodeinsert (&headptr);    
    // nodeinsert (&headptr);
    // count=countnodes(headptr);
    // printnode(headptr);
    // printnodefromfirst(headptr,count);
    // count=countnodes(headptr);
    // printf("Node count is %d\n", count);
    // addnodeend(headptr);
    // count=countnodes(headptr);
    // printf("Node count is %d\n", count);
    // printnodefromfirst(headptr,count);
    // printnode(headptr);
    addnodeend(&headptr);
    addnodeend(&headptr);
    addnodeend(&headptr);
    addnodemiddle(&headptr);
    printnode(headptr);
    deletenode(&headptr);
    printnode(headptr);
}
void nodeinsert(SLL **ptr){
    SLL *newptr=(SLL *)malloc(sizeof(SLL));
    printf("Enter the data\n");
    scanf("%d", &newptr->rollnumber);
    newptr->next=(*ptr);
    (*ptr)=newptr;
}
void printnode(SLL *ptr){
    SLL *temp=ptr;
    if(ptr==NULL){
        printf("Node is empty\n");
        return;
    }
    else{
        while(temp){
            printf("%d ",temp->rollnumber);
            temp=temp->next;
        }
    }
    printf("\n");
}
void printnodefromfirst(SLL *ptr, int count){
      SLL *temp=ptr;
      
    if(ptr==NULL){
        printf("Node is empty\n");
        return;
    }
    else{
        for(int i=0;i<count;i++){
            for(int j=i;j<(count-1);j++){
                temp=temp->next;
            }
            printf("%d ",temp->rollnumber);
            temp=ptr;
        }
    }
    printf("\n");
}

int countnodes(SLL *ptr){
    SLL *temp=ptr;
    int count=0;
    if(temp==NULL){
        printf("Node is empty!\n");
        return 0;
    }
    else{
        while(temp){
            count++;
            temp=temp->next;
        }
    }
    return count;
}

void addnodeend(SLL **ptr){
    SLL *temp=*ptr;
    SLL *newptr=(SLL *)malloc(sizeof(SLL));
    printf("Enter the data for end\n");
    scanf("%d",&newptr->rollnumber);
    if(*ptr==NULL){
        newptr->next=(*ptr);
        (*ptr)=newptr;
    }else{
        while(temp->next){
            temp=temp->next;
        }
        newptr->next=temp->next;
        temp->next=newptr;
    }
    printf("\n");
}

void addnodemiddle(SLL **ptr){
    SLL *temp;
    SLL *newptr=malloc(sizeof(SLL));
    printf("Enter the data to add middle\n");
    scanf("%d",&newptr->rollnumber);
    if(((*ptr)==NULL)||(newptr->rollnumber <= (*ptr)->rollnumber)){
        newptr->next=(*ptr);
        (*ptr)=newptr;
    }else{
        temp=*ptr;
        while(temp){
            if((temp->next == NULL) || (temp->next->rollnumber > newptr->rollnumber)){
                newptr->next=temp->next;
                temp->next=newptr;
                break;
            }
            temp=temp->next;
        }
    }
}
void deletenode(SLL **ptr){
    int num;
    SLL *temp=*ptr, *q;
    printf("Enter the node need to be deleted\n");
    scanf("%d",&num);
    if(num==temp->rollnumber){
        if((*ptr)==temp){
            (*ptr)=temp->next;
            temp=(*ptr);
        }else{
            while(temp){
                if(temp->next->rollnumber==num)
                q=temp->next;
                temp->next=q->next;
                break;
                }
                q=temp;
            }
        }
}

