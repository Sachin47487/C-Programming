/*
 * Menu-driven singly linked list
 */

#include "header.h"
int main()
{
    SLL *headptr = 0;
    int op, c;
    while (1)
    {
        printf("ENter your choice\n");
        printf("1)add begin\n2)add end\n3)add middle\n4)print data\n5)count node\n6)print using loop\n7)print_using_array of pointers\n8)Delete all\n9)Delete node\n");
        scanf("%d",&op);
        switch (op)
        {
        case 1:add_begin(&headptr);break;
        case 2:add_end(&headptr);break;
        case 3:add_middle(&headptr);break;
        case 4:print_data(headptr);break;
        case 5:c=count_node(headptr);printf("c=%d\n",c);break;
        case 6:print_using_loop(headptr);break;
        case 7:print_using_array(headptr);break;
        case 8:delete_all(&headptr);break;
        case 9:delete_node(&headptr);break;
        default:
            printf("Invalid option...!\n");
            break;
        }
    }
}
void add_begin(SLL **ptr) //---> 1
{
    SLL *new;
    new = malloc(sizeof(SLL));
    printf("Enter rollnum,name,marks\n");
    scanf("%d %s %f", &new->rollnum, new->name, &new->marks);
    new->next = *ptr;
    *ptr = new;
}
//-----------------------------------------------------------------------
void print_data(SLL *ptr) //----> 4
{
    if (ptr == 0)
    {
        printf("No records present\n");
        return;
    }
    while (ptr)
    {
        printf("%d %s %f\n", ptr->rollnum, ptr->name, ptr->marks);
        ptr = ptr->next;
    }
}
//----------------------------------------------------------------------
void add_end(SLL **ptr) //----> 2
{
    SLL *new, *temp;
    
    new = malloc(sizeof(SLL));
    printf("Enter rollnum,name,marks\n");
    scanf("%d %s %f", &new->rollnum, new->name, &new->marks);
    if (*ptr == 0)
    {
        new->next = *ptr;
        *ptr = new;
    }
    else
    {  
        temp = *ptr;
        while (temp->next)
        {
            temp = temp->next;
        }
        new->next = temp->next;
        temp->next = new;
    }
}
//-----------------------------------------------------------------------------
void add_middle(SLL **ptr) //------> 3
{
    SLL *new, *temp; 
   
    new = malloc(sizeof(SLL));
    printf("Enter the rollnum, name, marks..\n");
    scanf("%d %s %f", &new->rollnum, new->name, &new->marks);
    if ((*ptr == 0) || (new->rollnum < (*ptr)->rollnum))                  
    {
        new->next = *ptr;
        *ptr = new;
    }
    else                                                
    {
        temp = *ptr;
        while (temp)
        {
            if ((temp->next == 0) || (temp->next->rollnum > new->rollnum))
            {
                new->next = temp->next;
                temp->next = new;
                break;
            }
            temp = temp->next;
        }
    }
}
//----------------------------------------------------------------------------
int count_node(SLL *ptr) //----> 5
{
    SLL *temp;
    temp=ptr;
    int c=0;
    if(ptr==0)
    {
        printf("No recodes are found\n");
        return 0;
    }
    else
    {
        while(temp)
            {
                c++;
                temp=temp->next;
            }
    }
    //printf("No of nodes are %d\n",c);
    return c;
}
//---------------------------------------------------------------------------
void print_using_loop(SLL *ptr)
{
    int c,i,j;
    SLL *temp;
    
    c=count_node(ptr);
    for(i=0;i<c;i++)
    {
        temp=ptr;
        for(j=0;j<c-1-i;j++)
        temp=temp->next;

        printf("%d %s %f\n",temp->rollnum,temp->name,temp->marks);
    }
}
void print_using_array(SLL *ptr)
{
    SLL **p;
    int c,i;
    c=count_node(ptr);
    p=malloc(sizeof(SLL *)*c);
    while(ptr)
    {
        p[i++]=ptr;
        ptr=ptr->next;
    }
    for(i=c-1;i>=0;i--)
    printf("%d %s %f\n",p[i]->rollnum,p[i]->name,p[i]->marks);
}
void delete_all(SLL **ptr)
{
    SLL *p;
    p=*ptr;
    while(*ptr)
    {
        *ptr=p->next;
        free(p);
        p=(*ptr);
    }
}
void delete_node(SLL **ptr)
{
    SLL *p,*q;
    p=*ptr;
    int num;
    printf("Enter the number\n");
    scanf("%d",&num);
    while(p)
    {
    if(p->rollnum==num)
    {
        if(*ptr==p)
        {
            *ptr=p->next;
            free(p);
        }
        else{
            q->next=p->next;
            free(p);
            break;
        }
    }
    q=p;
    p=p->next;
    }
}