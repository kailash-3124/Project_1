// average.c
#include "average.h"

// Function to calculate average and set flags
void calculateAverage(struct Student *s, int subjects) {
    int sum = 0, pass = 1;
    for (int i = 0; i < subjects; i++) {
        sum += s->marks[i];
        if (s->marks[i] < 40) pass = 0;  // Assuming 40 as pass mark
    }
    s->average = (float)sum / subjects;

    // Set flags using bitwise
    s->flag = 0;
    if (pass) {
        s->flag |= PASS;
        if (s->average >= 75)
            s->flag |= DISTINCTION;
    } else {
        s->flag |= FAIL;
    }
}
