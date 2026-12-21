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
#ifdef __cplusplus
}
#endif
#endif
