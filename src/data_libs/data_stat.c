#include "data_stat.h"

double max(double *data, int n) {
    double max_val = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > max_val) {
            max_val = data[i];
        }
    }

    return max_val;
}

double min(double *data, int n) {
    double min_val = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] < min_val) {
            min_val = data[i];
        }
    }

    return min_val;
}

double mean(double *data, int n) {
    double final_mean = 0;
    for (int i = 0; i < n; i++) {
        final_mean += data[i];
    }

    final_mean = final_mean / n;

    return final_mean;
}

double variance(double *data, int n) {
    double mid = mean(data, n);
    double difference;
    double all_sum = 0.0;
    for (int i = 0; i < n; i++) {
        difference = data[i] - mid;
        difference *= difference;
        all_sum = all_sum + difference;
    }

    return all_sum / n;
}
