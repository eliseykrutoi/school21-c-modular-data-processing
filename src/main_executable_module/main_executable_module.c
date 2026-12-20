#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "../data_libs/data_sort.h"
#include "../data_module/data_process.h"
#include "../yet_another_decision_module/decision.h"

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
        printf("LOAD DATA...\n");
        if (input(data, n)) {
            error = 1;
        }
    }

    if (!error) {
        printf("RAW DATA:\n\t");
        output(data, n);
        printf("\n");
    }

    if (!error) {
        printf("\nNORMALIZED DATA:\n\t");
        if (normalization(data, n)) {
            output(data, n);
            printf("\n");
        } else {
            error = 1;
        }
    }

    if (!error) {
        printf("\nSORTED NORMALIZED DATA:\n\t");
        sort(data, n);
        output(data, n);
        printf("\n");
    }

    if (!error) {
        printf("\nFINAL DECISION:\n\t");
        if (make_decision(data, n)) {
            printf("SUCCESS\n");
        } else {
            error = 1;
        }
    }

    free(data);

    if (error) {
        printf("ERROR\n");
    }

    return 0;
}
