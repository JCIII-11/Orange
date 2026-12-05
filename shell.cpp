#include<stdio.h>
#include<stdlib.h>
#include"math1.hpp"

int main(int argc, char const *argv[])
{
	printf("This is Power Maths\n");
	printf("%d\n",factorial(5));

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
	free(arr1);
	arr1 = NULL;
	return 0;
}