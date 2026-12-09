#include "main.h"
#include <limits.h>

/**
 * print_binary - prints an unsigned integer in binary
 * @args: arguments list
 *
 * Return: number of characters printed
 */
int print_binary(va_list args)
{
	unsigned int n = va_arg(args, unsigned int);
	char binary[sizeof(unsigned int) * CHAR_BIT];
	int i = 0, count = 0;

	do {
		binary[i++] = (n % 2) + '0';
		n /= 2;
	} while (n > 0);

	while (i > 0)
	{
		i--;
		write(1, &binary[i], 1);
		count++;
	}

	return (count);
}
