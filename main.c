#include <stdio.h>
#include <stddef.h>
#include "matrixfunc.h"
#define MAX 100

int main(void){
    int mat[MAX * MAX];
    int ch;
    int t1;
    int t2;
    int *matptr = mat; 
    size_t rows = 0;
    size_t cols = 0;
    char choice;

    while(1){

        printf("Меню для выбора функции:\n");
        printf("a Задать размер матрицы \n");
        printf("b Заполнить матрицу\n");
        printf("c Представление матрицы (значения, адреса элементов)\n");
        printf("d Минимальный элемент матрицы\n");
        printf("e Количество элементов в диапазоне значений k-m\n");
        printf("f Сумма элементов строк, индексы которых находятся в диапазоне k–m\n");
        printf("g Выход\n");
        printf("Выберите пункт: ");
        
        int result = scanf(" %c", &choice);
        if(result == EOF){
            return 0;
        }
        if(result != 1){
            while ((ch = getchar()) != '\n' && ch != EOF); // очистка буфера обмена
            continue; // возвращаемся в нач цикла
        }

        switch(choice){

        case 'a':
            printf("Введите rows и cols: ");

            if (scanf("%d %d", &t1, &t2) != 2) {
                printf("Ошибка ввода, введите число в диапазоне от 1 до 1000\n");
                while ((ch = getchar()) != '\n' && ch != EOF);
                break;
            }
            if (t1 <= 0 || t1 > MAX|| t2 <= 0 || t2 > MAX){
                printf("Ошибка, размер должен быть от 1 до 1000\n");
                break;
            }
            
            rows = (size_t)t1;
            cols = (size_t)t2;
            matptr = mat;
            
            printf("Размер: %zu x %zu\n", rows, cols);
            break;

        case 'b':
            if(rows == 0 || cols == 0){
                printf("Сначала задайте размер матрицы\n");
                break;
            }

            printf("Введите значения матрицы\n");
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    scanf("%d", matptr + i*cols + j);
                }
            }
            printf("Матрица заполнена\n");
            break;
            
        case 'c':
            if (rows == 0 || cols == 0){
                printf("Сначала задайте размер\n");
                break;
            }
            for (int i = 0; i < rows; i++) {
                for (int j = 0; j < cols; j++) {
                    printf("[%d][%d] = %d   адрес: %p\n", i, j, *(matptr + i*cols + j), (void*)(matptr + i*cols + j));
                }
            }
            break;

        case 'd':
            if (rows == 0 || cols == 0){
                break;
            }
            printf("Минимум: %d\n", f_min(matptr, rows, cols));
            break;

        case 'e': {
            int k, m;
            if (rows == 0 || cols == 0){
                break;
            }
            printf("Введите k и m: ");
            if (scanf("%d %d", &k, &m) != 2){
                printf("Ошибка ввода\n");
                break;
            }
            printf("Количество: %d\n", f_kolichestvo_v_diapozone(matptr, rows, cols, k, m));
            break;
        }

        case 'f': {
            int k, m;
            if (rows == 0 || cols == 0){
                break;
            }
            printf("Введите k и m: ");
            if (scanf("%d %d", &k, &m) != 2){
                printf("Ошибка ввода\n");
                while ((ch = getchar()) != '\n' && ch != EOF);
                break;
            }
            printf("Сумма: %d\n", f_summa_strok_v_diapozone(matptr, rows, cols, k, m));
            break;
        }

        case 'g':
            return 0;

        default:
            printf("Ошибка! Нет такого пункта.\n");
            break;
        }
    }
}
