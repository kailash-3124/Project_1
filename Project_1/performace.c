// performance.c
#include <stdio.h>
#include "performance.h"

void displaySubjectWise(struct Student *s, int n, int subjects) {
    for (int j = 0; j < subjects; j++) {
        printf("\nSubject %d Performance:\n", j + 1);
        for (int i = 0; i < n; i++) {
            printf("Student: %s | Roll: %d | Marks: %d",
                    s[i].name, s[i].roll, s[i].marks[j]);

            if (s[i].flag & FAIL)
                printf(" | Status: FAIL");
            else if (s[i].flag & DISTINCTION)
                printf(" | Status: DISTINCTION");
            else
                printf(" | Status: PASS");

            printf("\n");
        }
    }
}

void classAverage(struct Student *s, int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += s[i].average;
    }
    printf("\nClass Average: %.2f\n", total / n);
}

void subjectStatistics(struct Student *s, int n, int subjects) {
    for (int j = 0; j < subjects; j++) {
        int maxMarks = s[0].marks[j];
        int minMarks = s[0].marks[j];
        int topperIndex = 0;

        for (int i = 1; i < n; i++) {
            if (s[i].marks[j] > maxMarks) {
                maxMarks = s[i].marks[j];
                topperIndex = i;
            }
            if (s[i].marks[j] < minMarks) {
                minMarks = s[i].marks[j];
            }
        }

        printf("\nSubject %d Stats:\n", j + 1);
        printf("Highest Marks: %d (By %s, Roll %d)\n",
                maxMarks, s[topperIndex].name, s[topperIndex].roll);
        printf("Lowest Marks: %d\n", minMarks);
    }
}
