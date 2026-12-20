#include "data_io.h"

#include <ctype.h>
#include <errno.h>
#include <limits.h>
#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#define TOKEN_SIZE 512

static int read_token(char token[TOKEN_SIZE]) {
    int ch;
    do {
        ch = getchar();
    } while (isspace(ch));

    size_t len = 0;
    while (ch != EOF && !isspace(ch)) {
        if (len == TOKEN_SIZE - 1 || ch == '\0') return 0;
        token[len++] = (char)ch;
        ch = getchar();
    }
    token[len] = '\0';
    return len > 0 && !ferror(stdin);
}

double *allocate_input(int *n) {
    char token[TOKEN_SIZE], *end;
    if (!read_token(token)) return NULL;

    errno = 0;
    long count = strtol(token, &end, 10);
    if (errno || *end || count <= 0 || count > INT_MAX || (uintmax_t)count > SIZE_MAX / sizeof(double)) {
        return NULL;
    }

    *n = (int)count;
    return malloc((size_t)count * sizeof(double));
}

int input(double *data, int n) {
    char token[TOKEN_SIZE], *end;
    for (int i = 0; i < n; i++) {
        if (!read_token(token)) return 1;
        errno = 0;
        data[i] = strtod(token, &end);
        if (*end || !isfinite(data[i]) || (errno == ERANGE && data[i] == 0.0)) return 1;
    }
    return 0;
}

void output(const double *data, int n) {
    for (int i = 0; i < n; i++) {
        printf("%.2f%c", data[i], i + 1 == n ? '\n' : ' ');
    }
}
