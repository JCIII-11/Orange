#include"header.hpp"
/*
* (C) 2026 Morton Rowell
*	GNU General Public License
*/
int main(int argc, char const *argv[])
{
	char line[MAX_LINE];
	bool z = true;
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

		z = process_com(line);
	}
	return 0;
}
