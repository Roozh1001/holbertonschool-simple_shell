#ifndef SHELL_H
#define SHELL_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

extern char **environ;

int execute(char *line, char *name, int count);
char *find_path(char *cmd);
int run_builtin(char **args);

#endif /* SHELL_H */
