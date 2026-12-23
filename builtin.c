#include "shell.h"

/**
 * run_builtin - runs exit or env
 * @args: command and its arguments
 *
 * Return: -1 for exit, 0 if env ran, -2 if not a built-in
 */
int run_builtin(char **args)
{
	int i;

	if (strcmp(args[0], "exit") == 0)
		return (-1);
	if (strcmp(args[0], "env") != 0)
		return (-2);
	for (i = 0; environ[i] != NULL; i++)
		printf("%s\n", environ[i]);
	fflush(stdout);
	return (0);
}
