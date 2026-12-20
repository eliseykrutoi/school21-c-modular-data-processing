#ifndef DATA_STAT_H
#define DATA_STAT_H

// Statistics take a nonempty array. A divisor of 1 keeps the original units.
double max(const double *data, int n);
double min(const double *data, int n);
double scaled_mean(const double *data, int n, double divisor);
double scaled_variance(const double *data, int n, double divisor, double center);

#endif
