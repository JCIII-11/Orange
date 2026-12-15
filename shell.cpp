#include<stdio.h>
#include<stdlib.h>
#include"lib/math1.hpp"
#define MAX_LINE 256

bool process_com(const char* com)
{
	if(strcmp(com,"exit") == 0)
	{
		printf("leaving orange...\n");
		return false;
	}
	else
	{
		printf("!ERROR: command not recognized");
		return true;
	}
}
int main(int argc, char const *argv[])
{
	char line[MAX_LINE];
	bool z = true;
	while(z)
	{
		printf("orange>");
		fflush(stdout);

		if(fgets(line,sizeof(line),stdin) == NULL)
		{
			printf("\n");
			break;
		}
		line[strcspn(line,"\r\n")] = '\0';

		z = process_com(line);
	}
	return 0;
}
