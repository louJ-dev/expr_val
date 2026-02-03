#include <stdlib.h>
#include <string.h>

#include "stack.h"
#include "node.h"

Stack* create_stack() {
    return malloc(sizeof(Stack));
}

int stack_isempty(Stack* stack) {
    if(stack->top == NULL) {
        return 1;
    }

    return 0;
}

void stack_push(Stack* stack, int data) {
    if(stack->top == NULL) {
        Node* node = malloc(sizeof(Node));
        node->data = data;

        stack->top = &node;
    } else {
        Node* tmp = stack->top;

        Node* node = malloc(sizeof(Node));
        node->data = data;
        node->next = tmp;

        stack->top = node;
    }
}

int stack_tryPeek(Stack* stack, int* out) {
    if(stack_isempty(stack)) {
        return 0;
    } else {
        &out = stack->top->data;
        return 1;
    }
}

int stack_tryPop(Stack* stack, int* out) {
    if(stack_isempty(stack)) {
        return 0;
    } else {
        &out = stack->top->data;

        Node* tmp = stack->top;
        stack->top = tmp->next;

        free(tmp);

        return 1;
    }
}

void stack_destroy(Stack* stack) {
    while(stack->top != NULL) {
        Node* tmp = stack->top;
        stack->top = tmp->next;
        free(tmp);
    }
}

char[] stack_toString(Stack* stack) {
    char output[] = "TOP: ";
    strcat(ouput, dd)
}
