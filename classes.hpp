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
	matrix(int,int,char*);
	~matrix();
	double* getpointer();
	void initz();
	int getn();
	int getm();	
	char *name;
};

matrix::matrix(int _n,int _m,char *_name)
{
	n = _n;
	m = _n;
	name = _name;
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

struct numvar{
	double n;
	char name[8];
};

static numvar variables[64];
static int qvar = 0;