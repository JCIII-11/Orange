#ifndef MATH1_HPP
#define MATH1_HPP 

#ifdef __cplusplus
extern "C"{
#endif
	int factorial(int x);
	double sum_array(double *arr, int n);
	double average(double *arr, int n);
	bool isev(int x);
	double getmax(double *arr, int n);
	double getmin(double *arr, int n);
#ifdef __cplusplus
}
#endif
#endif