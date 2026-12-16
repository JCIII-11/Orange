/*
* (C) 2026 Morton Rowell
*	GNU General Public License
*/
#ifndef LSTAT2_H
#define LSTAT2_H
#ifdef _WIN32
#define DLLIMPORT __declspec(dllimport)
#else
#define DLLIMPORT
#endif
#ifdef __cplusplus
extern "C"{
#endif
	DLLIMPORT double svariance(double *arr,int n,double a);	
	DLLIMPORT double pvariance(double *arr,int n,double a);
	double s_sdeviation(double *arr, int n, double a);
	double p_sdeviation(double *arr, int n, double a);
#ifdef __cplusplus
}
#endif
#endif


