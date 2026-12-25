#include <stdio.h>
#include <string.h>
#include <stdlib.h>

const char *version = "0.3.1";
long repeat;
char *endptr;

int main(int argc, char *argv[])
{
	if (argc >= 2)
	{
		if (strcmp(argv[1], "--help") == 0 || strcmp(argv[1], "-h") == 0)
		{
			printf("SAY v%s: A tiny echo tool written in C\n", version);
			printf("\n");
			printf("It prints the text inside the quotation marks\n");
			printf("Example: say \"Hello World!\"\n");
			printf("Hello World!\n");
			printf("\n");
			printf("Arguments:\n");
			printf("--version / -v prints SAY version\n");
			printf("--repeat / -r prints the string as many times as you declare. If it's a negative number, it'll print infinitely\n");
			printf("--help / -h prints this page\n");
			printf("\n");
			printf("Mahoganii (2026)\n");
		}
		else if (strcmp(argv[1], "--version") == 0 || strcmp(argv[1], "-v") == 0)
		{
			printf("v%s\n", version);
		}
		else if (strcmp(argv[1], "--repeat") == 0 || strcmp(argv[1], "-r") == 0)
		{
			if (argc == 4)
			{
				repeat = strtol(argv[2], &endptr, 10);
				if (endptr != argv[2])
				{
					if (*endptr == '\0')
					{
						for (; repeat != 0; repeat--)
						{
							printf("%s\n", argv[3]);
						}
					}
					else
					{
						printf("Error: The argument after --repeat function must be only an integer\n");
						return 1;
					}
				}
				else
				{
					printf("Error: The argument after --repeat function must be an integer\n");
					return 1;
				}
			}	
			else
			{
				printf("Error: Too many or too less arguments while using the --repeat function\n");
				return 1;
			}
		}
		else 
		{
			printf("%s\n", argv[1]);
		}
	}
	else 
	{
		printf("Error: Add a string after SAY command\n");
		return 1;
	}

    	return 0;
}
