/*
 * Singly linked list operations
 */

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
typedef struct st
{
    int rollnum;
    char name[20];
    float marks;
    struct st *next;
}SLL;

void add_begin(SLL **ptr);
void print_data(SLL *ptr);
void add_end(SLL **ptr);
void add_middle(SLL **ptr);
void save_file(SLL *ptr);
void read_file(SLL **ptr);
int count_node(SLL *ptr);
void print_rec(SLL *ptr);
void reverse_rec(SLL *ptr);
void rev_print(SLL *ptr);
void print_U_Loop(SLL *ptr);
void delete_all(SLL **ptr);
void delete_node(SLL **ptr);
void reverse_link(SLL *ptr);
void sachin_rev_print(SLL *ptr);
void sachin(SLL *ptr);
void print_using_loop(SLL *ptr);
void print_using_array(SLL *ptr);

int main()
{
    SLL *headptr = 0;
    int op, c;
    while (1)
    {
        printf("ENter your choice\n");
        printf("1)add begin..2)add end..3)add middle..4)print data..5)count node..6)save file..7)read file..8)print rec..9)reverse_rec..10)reverse print..11)delete all..12)delete node..13)search node..14)sort data..15)reverse link..16)print_U_Loop..17)exit..\n");
        scanf("%d", &op);

        switch (op)
        {
        case 1:add_begin(&headptr);break;
        case 2:add_end(&headptr);break;
        case 3:add_middle(&headptr);break;
        case 4:print_data(headptr);break;
        case 5:count_node(headptr);break;
        case 6:save_file(headptr);break;
        case 7:read_file(&headptr);break;
        case 8:print_rec(headptr);break;
        case 9:reverse_rec(headptr);break;
        case 10:rev_print(headptr);break;
        case 11:delete_all(&headptr);break;
        case 12:delete_node(&headptr);break;
        case 15:reverse_link(headptr);break;
        case 16:print_U_Loop(headptr);break;
        case 17:sachin(headptr);break;
        case 18:exit(0);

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
void save_file(SLL *ptr) //-------> 6
{ 
    FILE *fp=fopen("data","w");
    while(ptr)
    {
        fprintf(fp,"%d %s %f\n",ptr->rollnum,ptr->name,ptr->marks);
        ptr=ptr->next;
    }
    fclose(fp); //--------------> Important line 
}
//-----------------------------------------------------------------------------
void read_file(SLL **ptr) //-----> 7
{
    SLL v,*temp,*new;
    FILE *fp;
    fp=fopen("data","r");
    if(fp==0)
    {
        printf("File is not present\n");
        return;
    }
    while(fscanf(fp,"%d %s %f",&v.rollnum,v.name,&v.marks)!=EOF)
    {
        new=malloc(sizeof(SLL));
        *new=v;
        if(*ptr==0)
        {
            new->next=*ptr;
            *ptr=new;
            temp=new; //-------------> Important line 
        }
        else
        {
            new->next=0;
            temp->next=new;
            temp=new; //-------------> Important line
        }
    }
}
//------------------------------------------------------------------------------
void print_rec(SLL *ptr) //------> 8
{
    if(ptr)
    {
        printf("%d %s %f\n",ptr->rollnum,ptr->name,ptr->marks);
        print_rec(ptr->next);
    }
}
//------------------------------------------------------------------------------
void reverse_rec(SLL *ptr) //------> 9
{
    if(ptr)
    {
        reverse_rec(ptr->next);
        printf("%d %s %f\n",ptr->rollnum,ptr->name,ptr->marks);
    }
}
//-----------------------------------------------------------------------------
//printing in reverse without using recursion; by using array of pointers
void rev_print(SLL *ptr) //-------->10
{
    SLL **q,*new;
    int c,i;
    c=count_node(ptr);
    q=malloc(sizeof(SLL *)*c);
    i=0;
    while(ptr)
    {
        q[i]=ptr;
        ptr=ptr->next;
        i++;
    }
    for(i=c-1; i>=0;i--)
    {
        printf("%d %s %f\n",q[i]->rollnum,q[i]->name,q[i]->marks);
    }
}
//-----------------------------------------------------------------------
//without using array of pointers print reverse,
void print_U_Loop(SLL *ptr) //------->16
{
    int c,i,j;
    c=count_node(ptr);
    SLL *temp;
    for(i=0;i<c;i++)
    {
        temp=ptr;
        for(j=0;j<c-i-1;j++)
        temp=temp->next;
        printf("%d %s %f\n",temp->rollnum,temp->name,temp->marks);
    }
}
//-----------------------------------------------------------------------
void delete_all(SLL **ptr) //-------->11
{
    SLL *p;
    p=*ptr;
    while(*ptr)
    {
        *ptr=p->next;
        free(p);
        p=*ptr;
    }
}
//----------------------------------------------------------------
void delete_node(SLL **ptr) //------->12
{
    int num;
    SLL *p,*q;
    p=*ptr;
    printf("enter the roll number to be deleted: ");
    scanf("%d",&num);

    while(p)
    {
        if(p->rollnum==num)
        {
            if(p==*ptr)
            {
                *ptr=p->next;
            }
            else
            {
                q->next=p->next;
                free(p);
                return;
            }
        }
        q=p;
        p=p->next;
    }
   printf("Node is not present\n");
}
//-----------------------------------------------------------------
void reverse_link(SLL *ptr) //----->15
{
    int c;
    c=count_node(ptr);
    SLL *p,*q,v;
    int i,j;
    p=ptr;
    for(i=0;i<c/2;i++)
    {
        q=ptr;
        for(j=0;j<c-1-i;j++)
        q=q->next;

        v.rollnum=p->rollnum;
        strcpy(v.name,p->name);
        v.marks=p->marks;

        p->rollnum = q->rollnum;
        strcpy(p->name , q->name );
        p->marks  = q->marks ;

        q->rollnum=v.rollnum;
        strcpy(q->name,v.name);
        q->marks   = v.marks;

        p=p->next;
    }
}
//--------------------------------------------------------------
void sachin(SLL *ptr)//----->17
{
    int c=0;
    SLL *temp;
    temp=ptr;
    if(ptr==0)
    {
        printf("THere is no nodes are present!\n");
        return;
    }
    else
    {
        while(temp)
        {
             //c++;
            printf("%d %s %f\n",temp->rollnum,temp->name,temp->marks);
            temp=temp->next;
        }
         //printf("count_node=%d\n",c);
    }
}
//-----------------------------------------------------------------
void add_last(SLL **ptr)
{
    SLL *temp,*new;
    new=malloc(sizeof(SLL));
    printf("\nENter the data: ");
    scanf("%d %s",&new->rollnum,new->name);
    if(*ptr==0)
    {
        new->next=*ptr;
        *ptr=new;
    }
    else
    {
        temp=*ptr;
        while(temp->next)
        {
            temp=temp->next;
        }
        new->next=temp->next;
        temp->next=new;
    }
    
}



