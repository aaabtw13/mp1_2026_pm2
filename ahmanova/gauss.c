#include <stdio.h>
#include <math.h>
#include "routines.h"

void forward (double **A, double *B, int n){
    int i, j, k, l, i_max;
    for (k = 0; k < n - 1; k++) {
        i_max = k;
        double max = fabs(A[k][k]);
        for (i = k + 1; i < n; i++){
            if (fabs(A[i][k]) > max) {
                max = fabs(A[i][k]);
                i_max = i;
            }
        }
        swap(A, B, k, i_max);

        for (j = k + 1; j < n; j++){ // строки ниже ведущей
            double coeff = A[j][k] / A[k][k];
            for (l = k; l < n; l++){ // столбцы
                A[j][l] -= A[k][l] * coeff;
            }
            B[j] -= B[k] * coeff;
        }
        i_max = 0;
    }
}

double *back (double **A, double *B, double *X, int n){
    int i, j;
    for (i = n - 1; i >= 0; i--){
        double sum = 0;
        for (j = i + 1; j < n; j++){
            sum += A[i][j] * X[j];
        }
        X[i] = (B[i] - sum) / A[i][i];
    }
    return X;
}

void check(double **copy, double *Y, double *B_test, double *X_test, int n){
    double EPS = 1e-12;
    int i;
    forward(copy, B_test, n);
    back(copy, B_test, Y, n);
    for (i = 0; i < n; i++) {
        double diff = fabs(X_test[i] - Y[i]);
        if (diff >= EPS){
            printf("error\n");
            return;
        }
    }
    printf("right!\n");
}