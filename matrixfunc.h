#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H
#include <stddef.h>

int f_min(int *matptr, size_t rows, size_t cols);
int f_kolichestvo_v_diapozone(int *matptr, size_t rows, size_t cols, int k, int m);
int f_summa_strok_v_diapozone(int *matptr, size_t rows, size_t cols, int k, int m);

#endif
