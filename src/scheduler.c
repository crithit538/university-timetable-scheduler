// src/scheduler.c
#include "../include/scheduler.h"
#include <stdio.h>

void assignTimeSlots(Course courses[], int numCourses, Stack *history) {
    printf("Assigning time slots...\n");
    for (int i = 0; i < numCourses; i++) {
        int assignedSlot = i % 5; // simplified logic
        Action a = {i, courses[i].timeSlot, assignedSlot};
        courses[i].timeSlot = assignedSlot;
        push(history, a);
    }
}

void undoLastAction(Course courses[], Stack *history) {
    if (isEmpty(history)) {
        printf("Nothing to undo!\n");
        return;
    }
    Action a = pop(history);
    if (a.courseIndex >= 0) {
        courses[a.courseIndex].timeSlot = a.prevSlot;
        printf("Undo successful for course %d\n", courses[a.courseIndex].id);
    }
}

void displayTimetable(Course courses[], int numCourses) {
    printf("\n📅 Timetable:\n");
    for (int i = 0; i < numCourses; i++) {
        printf("Course %d: %s -> Slot %d\n", courses[i].id, courses[i].name, courses[i].timeSlot);
    }
}
