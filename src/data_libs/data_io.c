#include "data_io.h"

#include <stdio.h>

int input(double *data, int n) {
    int error = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%lf", &data[i]) != 1) {
            error = 1;
        }
    }
    return error;
}

void output(double *data, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f ", data[i]);
    }
    printf("\n");
}