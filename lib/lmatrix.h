/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
#ifndef LMATRIX_H
#define LMATRIX_H
#ifdef _WIN32
#define DLLIMPORT __declspec(dllimport)
#else
#define DLLIMPORT
#endif
#ifdef __cplusplus
extern "C"{
#endif
	DLLIMPORT void tmatrix(const double *A, const double *B, int n, int m);
	DLLIMPORT void mmul(const double *A, const double *B, const double *C, int n, int k, int m);
	DLLIMPORT double det_c(const double *A, int n);
	double* new_matrix(int n, int m);
	double* new_idm(int n);
#ifdef __cplusplus
}
#endif
#endif
