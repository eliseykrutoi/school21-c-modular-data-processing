#include "data_stat.h"

double max(const double *data, int n) {
    double max_val = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > max_val) {
            max_val = data[i];
        }
    }

    return max_val;
}

double min(const double *data, int n) {
    double min_val = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] < min_val) {
            min_val = data[i];
        }
    }

    return min_val;
}

double scaled_mean(const double *data, int n, double divisor) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        sum += data[i] / divisor;
    }
    return sum / n;
}

double scaled_variance(const double *data, int n, double divisor, double center) {
    double sum = 0.0;
    for (int i = 0; i < n; i++) {
        double delta = data[i] / divisor - center;
        sum += delta * delta;
    }
    return sum / n;
}
