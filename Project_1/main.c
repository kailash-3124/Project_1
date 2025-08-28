// main.c
#include <stdio.h>
#include <stdlib.h>
#include "average.h"
#include "topper.h"
#include "performance.h"

int main(void) {
    int n, subjects;
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter number of subjects: ");
    scanf("%d", &subjects);

    struct Student *students;
    students = (struct Student *)malloc(n * sizeof(struct Student));

    // Input details
    for (int i = 0; i < n; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", students[i].name);
        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        students[i].marks = (int *)malloc(subjects * sizeof(int));
        printf("Enter marks in %d subjects: ", subjects);
        for (int j = 0; j < subjects; j++) {
            scanf("%d", &students[i].marks[j]);
        }

        // Calculate average and flags
        calculateAverage(&students[i], subjects);
    }

    // Display subject-wise performance
    displaySubjectWise(students, n, subjects);

    // Display topper
    findTopper(students, n);

    // Display class average
    classAverage(students, n);

    // Display subject statistics
    subjectStatistics(students, n, subjects);

    // Free allocated memory
    for (int i = 0; i < n; i++) {
        free(students[i].marks);
    }
    free(students);

    return 0;
}
