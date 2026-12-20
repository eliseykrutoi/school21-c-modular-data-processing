#include "data_process.h"

#include <float.h>

#include "../data_libs/data_stat.h"

int normalization(double *data, int n) {
    if (!data || n <= 0) return 0;

    double low = min(data, n);
    double high = max(data, n);
    // Halve both endpoints before subtraction if the full range would overflow.
    double scale = (low < 0 && high > 0 && (high > DBL_MAX / 2 || low < -DBL_MAX / 2)) ? 0.5 : 1.0;
    double range = high * scale - low * scale;
    if (range <= EPS * scale) return 0;

    for (int i = 0; i < n; i++) {
        data[i] = (data[i] * scale - low * scale) / range;
    }
    return 1;
}
