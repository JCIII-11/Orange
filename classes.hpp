#include"lib/math1.hpp"
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
class matrix
{
private:
	double *A;
	int n;
	int m;
public:
	matrix(int,int);
	~matrix();
	double* getpointer();
	void initz();
	int getn();
	int getm();	
};

matrix::matrix(int _n,int _m)
{
	n = _n;
	m = _n;
	A = new_matrix(n,m);
}
matrix::~matrix(){
}
double* matrix::getpointer()
{
	return A;
}
void matrix::initz()
{
	for(int j = 0; j < n; j++){
		for(int i = 0; i < n; i++){
			A[i + j*n] = 0;
		}
	}
}
int matrix::getn()
{
	return n;
}
int matrix::getm()
{
	return m;
}
