#include "shell.h"

/**
 * execute - runs one command in a child process
 * @line: input line
 * @name: name of the shell (argv[0])
 * @count: line number
 *
 * Return: exit status of the command
 */
int execute(char *line, char *name, int count)
{
	char *args[64];
	char *path;
	pid_t pid;
	int status = 0, i = 0;

	args[0] = strtok(line, " \t\n");
	if (args[0] == NULL)
		return (0);
	while (i < 62 && args[i] != NULL)
		args[++i] = strtok(NULL, " \t\n");
	args[i] = NULL;
    	status = run_builtin(args);
	if (status != -2)
		return (status);
	path = find_path(args[0]);
	if (path == NULL)
	{
		fprintf(stderr, "%s: %d: %s: not found\n", name, count, args[0]);
		return (127);
	}
	pid = fork();
	if (pid == 0)
	{
		execve(path, args, environ);
		perror(name);
		free(path);
		free(line);
		_exit(126);
	}
	if (pid == -1)
		perror(name);
	else
		waitpid(pid, &status, 0);
	free(path);
	return (pid == -1 ? 1 : WEXITSTATUS(status));
}
