#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "data_process.h"

int main() {
    int error = 0;
    double *data = NULL;
    int n;

    if (scanf("%d", &n) != 1 || n <= 0) {
        error = 1;
    }

    if (!error) {
        data = (double *)malloc(n * sizeof(double));

        if (data == NULL) {
            error = 1;
        }
    }

    if (!error) {
        if (input(data, n)) {
            error = 1;
        }
    }

    if (!error) {
        if (normalization(data, n)) {
            output(data, n);
        } else {
            error = 1;
        }
    }

    free(data);

    if (error) {
        printf("ERROR");
    }

    return 0;
}
