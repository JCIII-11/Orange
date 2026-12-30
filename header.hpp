#include<stdio.h>
#include"classes.hpp"
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
#define MAX_LINE 256
#define MAX_ARG 16

int search_var(const char *a);
void addmat(int n, int m, char name[8]);
void testi();
void matprint(double *A, int n, int m);
void command_new(char *com[],int n);
void command_set(char *com[],int n);

int isnum(char *text, double *val){
	char *end;
	*val = strtod(text,&end);
	return text != end && *end == '\0';
}
static int islet(char c)
{
	return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_';
}
static int isdig(char c)
{
	return c >= '0' && c <= '9';
}
int valid_name(const char *s){
	if(!islet(s[0])) return 0;
	for(int i = 0; s[i] != '\0'; i++){
		if(!islet(s[i]) && !isdig(s[i])) return 0;
	}
	return 1;
}
int iskeyword(const char *s){
	return strcmp(s, "exit") == 0|| strcmp(s, "leave") == 0 || strcmp(s, "new") == 0 || strcmp(s, "var") == 0||strcmp(s, "matrix") == 0;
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
		command_new(com,n);
		return true;
	}
	else if(strcmp(com[0],"set") == 0){
		command_set(com,n);
		return true;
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
	printf("This is orange");
}
int search_var(const char *a)
{
	for(int i = 0;i < qvar; i++){
		if(strcmp(variables[i].name, a) == 0) return i;
	}
	return -1;
}
void command_new(char *com[],int n){
	if(strcmp(com[1],"var") == 0)
	{
		if(n != 4) {
			printf("!ERROR: invalid command \n It must be in form: new var <name> <value>\n");
			return;
		}
		const char *name = com[2];
		double value;

		if(!valid_name(name)) printf("!ERROR: invalid name -> %s\n",name);
		else if(strlen(name) >= 8) printf("!ERROR: too long name -> %s\n max 8 characters\n",name);
		else if(iskeyword(name)) printf("!ERROR: invalid name -> %s\n cannot use keywords as name\n",name);
		else if(search_var(name) != -1) printf("!ERROR: %s already exist\n",name);
		else if(!isnum(com[3],&value)) printf("!ERROR: invalid argument -> %s\n",com[3]);
		else if(qvar >= 64) printf("!ERROR: stack is full\n");
		else{
			strcpy(variables[qvar].name, name);
			variables[qvar].n = value;
			qvar++;
			printf("created new variable called %s\n",name);
		}
	}
	if (strcmp(com[1],"dataset") == 0)
	{
		if (n != 4)
		{
			printf("!ERROR: invalid command \n It must be in form: new dataset <name> <value>\n");
			return;
		}
	}
}
void command_set(char *com[],int n){
	if (n != 3)
	{
		printf("!ERROR: invalid command \n It must be in form: set <name> <var>\n");
		return;
	}
	int index = search_var(com[1]);
	double value;

	if(index == -1) printf("!ERROR: variable '%s' don't exist\n", com[1]);
	else if(!isnum(com[2],&value)) printf("!ERROR: invalid argument -> %s\n",com[2]);
	else{
		variables[index].n = value;
		printf("value of %s set to %f\n",com[1],value);
	}
}