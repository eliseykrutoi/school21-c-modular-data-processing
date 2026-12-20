#include "decision.h"

#include <float.h>
#include <math.h>

#include "../data_libs/data_stat.h"

int make_decision(const double *data, int n) {
    if (!data || n <= 0) return 0;

    double largest = max(data, n);
    double magnitude = fmax(fabs(min(data, n)), fabs(largest));
    // Keep the sum of squared deviations in range for very large raw inputs.
    double divisor = magnitude > sqrt(DBL_MAX / n) / 4.0 ? magnitude : 1.0;
    double m = scaled_mean(data, n, divisor);
    double sigma = sqrt(scaled_variance(data, n, divisor, m));
    double peak = largest / divisor;
    return peak <= m + 3 * sigma && peak >= m - 3 * sigma && m >= GOLDEN_RATIO / divisor;
}
