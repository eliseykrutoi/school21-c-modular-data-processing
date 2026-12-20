#include <stdio.h>
#include <stdlib.h>

#include "../data_libs/data_io.h"
#include "decision.h"

int main(void) {
    int n;
    double *data = allocate_input(&n);
    int accepted = data && !input(data, n) && make_decision(data, n);
    puts(accepted ? "YES" : "NO");
    free(data);
    return 0;
}
