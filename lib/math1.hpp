#ifndef MATH1_HPP
#define MATH1_HPP 
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
#ifdef __cplusplus
extern "C"{
#endif
	int factorial(int x);
	double sum_array(double *arr, int n);
	double average(double *arr, int n);
	bool isev(int x);
	bool isprime(int n);
	double getmax(double *arr, int n);
	double getmin(double *arr, int n);
	void schange(double *a, double *b);
	void dmed(double *arr, int begin, int end);
	int partition(double *arr, int begin, int end);
	void qsr(double *arr, int begin, int end);
	void q_sort(double *arr, int n);
	double median(double *arr, int n);
	double* new_array(int n);
#ifdef __cplusplus
}
#endif
#endif

#include "lstat2.h"
#include "lmatrix.h"
