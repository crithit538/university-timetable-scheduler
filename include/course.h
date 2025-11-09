// include/course.h
#ifndef COURSE_H
#define COURSE_H

#define MAX_COURSES 100

typedef struct {
    int id;             // unique course ID
    char name[50];      // course name
    int timeSlot;       // allocated time slot (-1 if not assigned)
} Course;

extern int graph[MAX_COURSES][MAX_COURSES];  // adjacency matrix for conflicts

void addConflict(int course1, int course2);
int hasConflict(int course1, int course2);

#endif
