#include"libraries/math1.hpp"
#include<stdlib.h>
#include<math.h>

int factorial(int x){
	if(x == 0)
	{
		return 1;
	}
	else{
		return x*factorial(x-1);
	}
}
double sum_array(double *arr, int n)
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
double average(double *arr, int n){
	return sum_array(arr,n) / n;
}

bool isev(int x){
	if (x%2 == 0) return true;
	else return false;
}

double getmax(double *arr, int n)
{
	double max = arr[0];
	int i;
	for(i = 0; i < n; i++)
	{
		if(arr[i] > max) max = arr[i];
	}
	return max;
}

double getmin(double *arr, int n)
{
	double max = arr[0];
	int i;
	for(i = 0; i < n; i++)
	{
		if(arr[i] < max) max = arr[i];
	}
	return max;
}
void schange(double *a, double *b)
{
	double tmp = *a;
	*a = *b;
	*b = tmp;
}
void dmed(double *arr, int begin, int end)
{
	int mid = begin + (end - begin) / 2;

	if(arr[mid] < arr[begin]) schange(&arr[mid],&arr[begin]);
	if(arr[end] < arr[begin]) schange(&arr[end],&arr[begin]);
	if(arr[mid] < arr[end])   schange(&arr[mid],&arr[end]);
}
int partition(double *arr, int begin, int end)
{
	dmed(arr, begin, end);
	double piv = arr[end];
	int i = begin-1;

	for(int j = begin; j < end; j++)
	{
		if(arr[j] <= piv)
		{
			i++;
			schange(&arr[i],&arr[j]);
		}
	}
	schange(&arr[i+1],&arr[end]);
	return i+1;
}
void qsr(double *arr, int begin, int end)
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
void q_sort(double *arr, int n)
{
	if(arr == NULL || n < 2) return;
	qsr(arr, 0, n-1);	
}
double median(double *arr, int n)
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