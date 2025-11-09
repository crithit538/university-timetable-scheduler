// src/course.c
#include "../include/course.h"

int graph[MAX_COURSES][MAX_COURSES];  // define the adjacency matrix

void addConflict(int course1, int course2) {
    graph[course1][course2] = 1;
    graph[course2][course1] = 1;
}

int hasConflict(int course1, int course2) {
    return graph[course1][course2];
}
