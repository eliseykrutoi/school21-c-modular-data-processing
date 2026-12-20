#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "../data_libs/data_sort.h"
#include "../data_module/data_process.h"
#include "../yet_another_decision_module/decision.h"

static int process(double *data, int n) {
    puts("LOAD DATA...");
    if (input(data, n)) return 0;

    printf("RAW DATA:\n\t");
    output(data, n);
    if (!normalization(data, n)) return 0;

    printf("\nNORMALIZED DATA:\n\t");
    output(data, n);
    sort(data, n);
    printf("\nSORTED NORMALIZED DATA:\n\t");
    output(data, n);
    printf("\nFINAL DECISION:\n\t");
    return make_decision(data, n);
}

int main(void) {
    int n;
    double *data = allocate_input(&n);
    int accepted = data && process(data, n);
    puts(accepted ? "SUCCESS" : "ERROR");
    free(data);
    return 0;
}
