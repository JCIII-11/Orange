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

void testi();
void matprint(double *A, int n, int m);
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
	matrix m1(8,5);
	m1.initz();
	matprint(m1.getpointer(),m1.getn(),m1.getm());
}