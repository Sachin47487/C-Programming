/*
 * Declarations for the singly linked list programs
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
