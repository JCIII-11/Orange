#include"header.hpp"
/*
* (C) 2026 Morton Rowell (JCIII-11)
*   GNU GENERAL PUBLIC LICENSE Version 3, 29 June 2007
*/
int main(int argc, char const *argv[])
{
	char line[MAX_LINE];
	char *tokens[MAX_ARG];
	bool z = true;
	printf("orange\n");
	printf("copyright (C) Morton Rowell (JCIII-11) GNU GENERAL PUBLIC LICENSE v3.0\n");
	while(z)
	{
		printf("orange>%c",32);
		fflush(stdout);

		if(fgets(line,sizeof(line),stdin) == NULL)
		{
			printf("\n");
			break;
		}
		line[strcspn(line,"\r\n")] = '\0';

		int n = get_tokens(line,tokens,MAX_ARG);
		if (n == -2)
		{
			printf("!ERROR: missing symbol -> %c\n",34);
			continue;
		}
		if(n == -1)
		{
			printf("!ERROR: many arguments\n");
		}
		if(n == 0) continue; 

		z = process_com(tokens,n);
	}
	return 0;
}
