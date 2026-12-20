#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "data_process.h"

int main(void) {
    int n;
    double *data = allocate_input(&n);
    if (data && !input(data, n) && normalization(data, n)) {
        output(data, n);
    } else {
        puts("ERROR");
    }
    free(data);
    return 0;
}
