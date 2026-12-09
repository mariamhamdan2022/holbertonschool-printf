#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

int _printf(const char *format, ...);

int print_binary(va_list args);

int print_unsigned(va_list args, unsigned int base, int uppercase);

#endif
