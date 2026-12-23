# Simple Shell

A simple UNIX command line interpreter written in C.

## Compilation
```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c -o hsh
```

## Usage
Interactive mode: `./hsh`

Non-interactive mode: `echo "ls" | ./hsh`

## Features
- Runs commands with arguments
- Searches for commands in PATH
- Built-ins: `exit`, `env`

## Authors
See the AUTHORS file.
