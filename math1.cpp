#include"math1.hpp"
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