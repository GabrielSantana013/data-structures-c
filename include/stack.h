#ifndef STACK_H
#define STACK_H

#include <stdbool.h>

typedef struct Node{
    void* data;
    struct Node *next;
}Node;

typedef struct{
    int size;
    Node* top;
}Stack;

void create_stack(Stack* stack);
void delete_stack(Stack* stack);
bool insert_stack(Stack* stack, void* data);
void* pop_stack(Stack* stack);
bool is_empty_stack(Stack* stack);
void print_stack(Stack* stack, void (*print)(void*));
void print_int(void* data);

#endif // STACK_H