#include "shell.h"

/**
 * main - entry point of the simple shell
 * @argc: argument count
 * @argv: argument vector
 *
 * Return: status of the last command
 */
int main(int argc, char **argv)
{
	char *line = NULL;
	size_t size = 0;
	int count = 0, status = 0;

	(void)argc;
	while (1)
	{
		if (isatty(STDIN_FILENO))
			write(STDOUT_FILENO, "($) ", 4);
		if (getline(&line, &size, stdin) == -1)
			break;
		count++;
		status = execute(line, argv[0], count);
	}
	if (isatty(STDIN_FILENO))
		write(STDOUT_FILENO, "\n", 1);
	free(line);
	return (status);
}
