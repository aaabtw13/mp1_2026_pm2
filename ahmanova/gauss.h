#pragma once

void forward (double **A, double *B, int n);

double *back (double **A, double *B, double *X, int n);

void check(double **copy, double *Y, double *B_test, double *X_test, int n);