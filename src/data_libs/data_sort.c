#include "data_sort.h"

void sort(double *data, int n) {
    for (int end = n - 1; end > 0; end--) {
        int swapped = 0;
        for (int pos = 0; pos < end; pos++) {
            if (data[pos] > data[pos + 1]) {
                double temp = data[pos];
                data[pos] = data[pos + 1];
                data[pos + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}
