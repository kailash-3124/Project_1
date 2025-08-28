// topper.c
#include <stdio.h>
#include "topper.h"

void findTopper(struct Student *s, int n) {
    int topperIndex = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].average > s[topperIndex].average) {
            topperIndex = i;
        }
    }
    printf("\nTopper: %s (Roll %d) with Average = %.2f\n",
            s[topperIndex].name, s[topperIndex].roll, s[topperIndex].average);
}
