// include/stack.h
#ifndef STACK_H
#define STACK_H

#include "course.h"

typedef struct {
    int courseIndex;   // which course was affected
    int prevSlot;      // old timeslot before undo
    int newSlot;       // new timeslot after scheduling
} Action;

typedef struct {
    Action actions[100];
    int top;
} Stack;

void initStack(Stack *s);
void push(Stack *s, Action action);
Action pop(Stack *s);
int isEmpty(Stack *s);

#endif
