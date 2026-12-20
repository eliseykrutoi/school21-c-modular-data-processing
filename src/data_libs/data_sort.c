#include "data_sort.h"

void sort(double *data, int n) {
    for (int step = 0; step < n - 1; step++) {
        for (int pos = 0; pos < n - 1 - step; pos++) {
            if (data[pos] > data[pos + 1]) {
                double temp = data[pos];
                data[pos] = data[pos + 1];
                data[pos + 1] = temp;
            }
        }
    }
}
