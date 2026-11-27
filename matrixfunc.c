#include "matrixfunc.h"
#include <stdio.h> // если внутри функций есть printf

int f_min(int *matptr, size_t rows, size_t cols){
    if(matptr == NULL || rows == 0 || cols == 0){
        return 0;
    }
    int min;
    int v;
    min = *(matptr + 0);
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            v = *(matptr + i*cols + j);
            if(v < min){
                min = v;
            }
       }
    }   
    return min;
}

int f_kolichestvo_v_diapozone(int *matptr, size_t rows, size_t cols, int k, int m){
    if(matptr == NULL || rows == 0 || cols == 0){
        return 0;
    }
    if(k>m){
        printf("Ошибка \n");
        return 0;
    }
    int v;
    int count = 0;
    for (int i = 0; i < rows; i++){
         for (int j = 0; j < cols; j++){
            v = *(matptr + i*cols + j);
            if (v >= k && v <= m){
                count++;
            }
        }
    }
    return count;
}

int f_summa_strok_v_diapozone(int *matptr, size_t rows, size_t cols, int k, int m){
    if(k < 0 || m < 0 || (size_t)m >= rows || k > m){
        return 0;
    }
    if(matptr == NULL || rows == 0 || cols == 0){
        return 0;
    }
    int sum = 0;
    for(int i = k; i <= m; i++){
         for(size_t j = 0; j < cols; j++){
            sum += *(matptr + i*cols + j);
        }
    }
    return sum;
}
