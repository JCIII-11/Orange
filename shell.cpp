#include<stdio.h>
#include<stdlib.h>
#include"libraries/math1.hpp"

int main(int argc, char const *argv[])
{
	printf("This is Orange\n");

	int ni = 0;
	int i = 0;
	scanf("%d",&ni);
	double *arr1 = new double[ni];
	double av;
	while(i < ni)
	{
		scanf("%lf",&arr1[i]);
		i++;
	}
	av = average(arr1,ni);
	printf("%f \n",av);
	printf("%f \n", getmax(arr1,ni));
	printf("%f \n", getmin(arr1,ni));
	q_sort(arr1,ni);
	for(i = 0;i < ni;i++)
	{
		printf("%f | ",arr1[i]);
	}
	printf("\n %f",median(arr1,ni));
	printf("\n %f",svariance(arr1,ni,av));
	free(arr1);
	arr1 = NULL;
	return 0;
}
