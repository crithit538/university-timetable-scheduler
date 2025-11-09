// main.c
#include "include/scheduler.h"
#include <stdio.h>

int main() {
    Course courses[3] = {
        {1, "Data Structures", -1},
        {2, "DBMS", -1},
        {3, "OS", -1}
    };

    int numCourses = 3;
    Stack history;
    initStack(&history);

    int choice;
    do {
        printf("\n=== University Timetable Scheduler ===\n");
        printf("1. Assign Time Slots\n");
        printf("2. Undo Last Action\n");
        printf("3. Display Timetable\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: assignTimeSlots(courses, numCourses, &history); break;
            case 2: undoLastAction(courses, &history); break;
            case 3: displayTimetable(courses, numCourses); break;
        }
    } while (choice != 0);

    return 0;
}
