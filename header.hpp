#include<string.h>
#include<stdio.h>
#include<stdlib.h>
#include"lib/math1.hpp"
/*
* (C) 2026 Morton Rowell
*	GNU General Public License
*/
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
		printf("!ERROR: command not recognized\n");
		return true;
	}
}