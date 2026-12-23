#include "shell.h"

/**
 * find_path - finds the full path of a command
 * @cmd: command name
 *
 * Return: allocated path, or NULL if not found
 */
char *find_path(char *cmd)
{
	char *copy, *dir, *full;
	int i = 0;

	if (strchr(cmd, '/') != NULL)
		return (access(cmd, X_OK) == 0 ? strdup(cmd) : NULL);
	while (environ[i] != NULL && strncmp(environ[i], "PATH=", 5) != 0)
		i++;
	if (environ[i] == NULL)
		return (NULL);
	copy = strdup(environ[i] + 5);
	if (copy == NULL)
		return (NULL);
	dir = strtok(copy, ":");
	while (dir != NULL)
	{
		full = malloc(strlen(dir) + strlen(cmd) + 2);
		if (full == NULL)
			break;
		sprintf(full, "%s/%s", dir, cmd);
		if (access(full, X_OK) == 0)
		{
			free(copy);
			return (full);
		}
		free(full);
		dir = strtok(NULL, ":");
	}
	free(copy);
	return (NULL);
}
