#include<string.h>
#include<stdio.h>
#include<stdlib.h>
#include"classes.hpp"
#include<vector>
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
#define MAX_LINE 256
#define MAX_ARG 16

std::vector<matrix> mat;

void addmat(int n, int m, char name[8]);
void testi();
void matprint(double *A, int n, int m);

int isnum(char *text, double *val){
	char *end;
	*val = strtod(text,&end);
	return text != end && *end == '\0';
}
int isint(char *text, int *val){
	char *end;
	*val = strtod(text,&end);
	return text != end && *end == '\0';
}

int get_tokens(char *line,char *tokens[],int max_tokens)
{
	char *read = line;
	char *write = line;
	int n = 0;

	while(1)
	{
		while(*read == ' ' || *read == '\r') read++;
		if(*read == '\0') break;

		if(n >= max_tokens) return -1;
		tokens[n++] = write;

		char qmrk = '\0';
		while(*read!='\0')
		{
			if(qmrk)
			{
				if(*read == qmrk)
				{
					qmrk = '\0';
					read++;
				}else{
					*write++ = *read++;
				}
			}
			else if(*read == '"'|| *read == '\''){
				qmrk = *read++;
			}else if(*read == ' '||*read =='\t'){
				break;
			}else{
				*write++ == *read++;
			}
		}

		if(qmrk) return -2;

		if(*read != '\0') read++;

		*write++ = '\0';
	}

	return n;
}

bool process_com(char *com[], int n)
{
	if(strcmp(com[0],"exit") == 0 || strcmp(com[0],"leave") == 0)
	{
		printf("leaving orange...\n");
		return false;
	}
	else if(strcmp(com[0],"test") == 0)
	{
		testi();
		return true;
	}
	else if(strcmp(com[0],"new") == 0){
		if(strcmp(com[1],"matrix") == 0){
			int a,b;

			if(!isint(com[2],&a) || !isint(com[3],&b)){
				printf("!ERROR: invalid arguments -> ");
				printf(" %s & %s \n",com[2],com[3]);
				return true;
			}

			mat.emplace_back(a,b,com[4]);
			printf("created new matrix(%d,%d) called %s\n",a,b,com[4]);

			return true;
		} 
	}
	else
	{
		printf("!ERROR: command not recognized -> ");
		printf("%s (%d argument(s))\n",com[0],n-1);
		return true;
	}
	
}

void matprint(double *A, int n, int m)
{
	int j,i;
	for (j = 0; j < m; j++){
        for (i = 0; i < n; i++){
            printf("%f ",A[i + j*n]);
        }
        printf("\n");
	}
}
void testi()
{
	double *A;
	int n;
	int m;
	for(auto it = mat.begin(); it != mat.end(); ++it)
	{
	 	A = it->getpointer();
	 	n = it->getn();
	 	m = it->getm();
	 	if(A != NULL) matprint(A,n,m); 
	}
}