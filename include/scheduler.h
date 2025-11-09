// include/scheduler.h
#ifndef SCHEDULER_H
#define SCHEDULER_H

#include "course.h"
#include "stack.h"

void assignTimeSlots(Course courses[], int numCourses, Stack *history);
void undoLastAction(Course courses[], Stack *history);
void displayTimetable(Course courses[], int numCourses);

#endif
