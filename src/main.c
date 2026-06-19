#include <stdio.h>
#include "stack.h"


void print_int(void*data){
    printf("%d\n", *(int*)(data));
    printf("|\n");
}

int main() {

    Stack stack;

    create_stack(&stack);

    int a = 10;
    int b = 20;
    int c = 30;

    insert_stack(&stack, &a);
    insert_stack(&stack, &b);
    insert_stack(&stack, &c);

    printf("Tamanho: %d\n", stack.size);

    printf("\nConteudo da pilha:\n");
    print_stack(&stack, print_int);

    int *value = (int*)pop_stack(&stack);

    if(value != NULL){
        printf("Valor removido: %d\n", *value);
    }

    printf("Tamanho apos pop: %d\n", stack.size);

    delete_stack(&stack);

    return 0;
}