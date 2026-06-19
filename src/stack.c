#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

void create_stack(Stack* stack){
    stack->size = 0;
    stack->top = NULL;
}

void delete_stack(Stack* stack){
    while(stack->top != NULL){
        Node *temp = stack->top;
        stack->top = stack->top->next;
        free(temp);
    }
    stack->size = 0;
}

bool insert_stack(Stack* stack, void* data){
    Node *new_node = (Node*)malloc(sizeof(Node));
    if(new_node == NULL){
        return false;
    }
    new_node ->data = data;
    new_node->next = stack->top;
    stack->top = new_node;
    stack->size++;
    return true;
}

bool is_empty_stack(Stack* stack){
    return stack->size == 0;
}


void* pop_stack(Stack* stack){
    if(is_empty_stack(stack)){
        return NULL;
    }
    Node *temp = stack->top;
    stack->top = stack->top->next;
    void* data = temp->data;
    free(temp);
    stack->size--;
    return data;
}

void print_stack(Stack* stack, void (*print)(void*)){
    if(is_empty_stack(stack)){
        return;
    }
    Node *current = stack->top;
    while(current != NULL){
        print(current->data);
        current = current->next;
    }    
}