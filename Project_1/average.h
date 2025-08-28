// average.h
#ifndef AVERAGE_H
#define AVERAGE_H

#define PASS 1
#define FAIL 2
#define DISTINCTION 4

struct Student {
    char name[50];
    int roll;
    int *marks;
    float average;
    int flag;
};

void calculateAverage(struct Student *s, int subjects);

#endif
