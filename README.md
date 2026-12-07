# Holberton School - printf

## Description

This project is a custom implementation of the C standard library `printf` function.

The `_printf` function produces output according to a format string and writes it to standard output.

## Supported Conversion Specifiers

- `%c`: Prints a character.
- `%s`: Prints a string.
- `%%`: Prints the percent sign.

## Prototype

```c
int _printf(const char *format, ...);
```

## Compilation

```bash
gcc -Wall -Wextra -Werror -pedantic -std=gnu89 *.c -o test
```

## Return Value

Returns the number of characters printed, excluding the null byte.

## Authors

Mariam
