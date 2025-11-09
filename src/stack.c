// src/stack.c
#include "../include/stack.h"
#include <stdio.h>

void initStack(Stack *s) {
    s->top = -1;
}

void push(Stack *s, Action action) {
    if (s->top < 99) {
        s->actions[++s->top] = action;
    }
}

Action pop(Stack *s) {
    Action a = {-1, -1, -1};
    if (s->top >= 0)
        a = s->actions[s->top--];
    return a;
}

int isEmpty(Stack *s) {
    return s->top == -1;
}
