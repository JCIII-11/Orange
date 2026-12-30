#include"math1.hpp"
#include<stdlib.h>
#include<math.h>
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
int factorial(int x) //gets factorial of x
{
	if(x == 0)
	{
		return 1;
	}
	else{
		return x*factorial(x-1);
	}
}
double sum_array(double *arr, int n) // sum the elements of the array
{
	int i = 0;
	double r = 0;
	while(i < n)
	{
		r = r + arr[i];
		i++;
	}
	return r;
}
double average(double *arr, int n){ //gets the average of the array
	return sum_array(arr,n) / n;
}

bool isev(int x){ // returns true if the number n is even
	if (x%2 == 0) return true;
	else return false;
}

bool isprime(int n)
{
	for(int i = 2;i <= sqrt(n); i++)
	{
		if (n%i == 0)
		{
			return false;
		}
	}
	return true;
}
double getmax(double *arr, int n) //gets the maximum element of the array
{
	double max = arr[0];
	int i;
	for(i = 0; i < n; i++)
	{
		if(arr[i] > max) max = arr[i];
	}
	return max;
}

double getmin(double *arr, int n) // gets the minimum element of the array
{
	double max = arr[0];
	int i;
	for(i = 0; i < n; i++)
	{
		if(arr[i] < max) max = arr[i];
	}
	return max;
}
void swap(double *a, double *b) // swaps the position of two elements in the array
{
	double tmp = *a;
	*a = *b;
	*b = tmp;
}
void dmed(double *arr, int begin, int end) // gets the pivot for quicksort
{
	int mid = begin + (end - begin) / 2;

	if(arr[mid] < arr[begin]) swap(&arr[mid],&arr[begin]);
	if(arr[end] < arr[begin]) swap(&arr[end],&arr[begin]);
	if(arr[mid] < arr[end])   swap(&arr[mid],&arr[end]);
}
int partition(double *arr, int begin, int end) // creates the partitions for quicksort 
{
	dmed(arr, begin, end);
	double piv = arr[end];
	int i = begin-1;

	for(int j = begin; j < end; j++)
	{
		if(arr[j] <= piv)
		{
			i++;
			swap(&arr[i],&arr[j]);
		}
	}
	swap(&arr[i+1],&arr[end]);
	return i+1;
}
void qsr(double *arr, int begin, int end) // quicksort
{
	while(begin < end)
	{
		int p = partition(arr, begin, end);
		if(p-begin < end-p)
		{
			qsr(arr,begin,p-1);
			begin = p+1;
		} else {
			qsr(arr,p+1,end);
			end = p-1;
		}
	}
}
void q_sort(double *arr, int n) //calls quicksort
{
	if(arr == NULL || n < 2) return;
	qsr(arr, 0, n-1);	
}
double median(double *arr, int n) // gets the median of a sorted array
{
	double med;
	int i;
	if(isev(n)) 
	{
		i = n/2;
		med = (arr[i-1]+arr[i])/2;
	}
	else{
		i = (n-1)/2;
		med = arr[i];
	}
	return med;
}
double s_sdeviation(double *arr, int n, double a) // gets sample standar deviation
{
 	double v = svariance(arr,n,a);
 	return sqrt(v);
}
double p_sdeviation(double *arr, int n, double a) // gets poblational standar deviation
{
 	double v = pvariance(arr,n,a);
 	return sqrt(v);
}
double* new_array(int n) // creates a new array n size n
{
	double *arr = (double*)malloc(n*sizeof(double));

	return arr;
}
double* new_matrix(int n, int m) // creates a new matrix n files m columns
{
	double *A = (double*)malloc(n*m*sizeof(double));

	return A;
}
double* new_idm(int n) // creates the identity matrix; returns a pointer to the matrix
{
	double *ID = new_matrix(n,n);

	for(int j = 0; j < n; j++){
		for(int i = 0; i < n; i++){
			ID[i + j*n] = 0;
		}
	}
	for(int j = 0; j < n; j++){
		ID[j+j*n] = 1;
	}

	return ID;
}