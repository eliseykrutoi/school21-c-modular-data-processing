#ifndef DATA_IO_H
#define DATA_IO_H

// Read a positive count and allocate the array. The caller owns the result.
double *allocate_input(int *n);
int input(double *data, int n);
void output(const double *data, int n);

#endif
