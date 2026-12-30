#include"lib/math1.hpp"
#include<string.h>
#include<stdlib.h>
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
class matrix
{
private:

public:
	~matrix();
	void initz();
	int getn();
	int getm();	
	char name[4];
	double *A;
	int n;
	int m;
	void create();
};

matrix::~matrix(){
	free(A);
}
void matrix::create()
{
	A = new_matrix(n,m);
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

class dataset
{
public:
	~dataset();
	char name[4];
	double *arr;
	int n;
	int getn();
	void create();
};
dataset::~dataset()
{
	free(arr);
}
void dataset::create(){
	arr = new_array(n);
}
int dataset::getn(){ 
	return n;
}

struct numvar{
	double n;
	char name[8];
};

static numvar variables[64];
static int qvar = 0;
static matrix lmatrix[16];
static int qmat = 0;
static dataset data[32];
static int qdset = 0;