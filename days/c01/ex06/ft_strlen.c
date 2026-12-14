//Create a function that counts and returns the number
// of characters in a string.

#include <unistd.h>

void    ft_putstr(char *str)
        {
	int i;

	i=0;
        while (str[i] != '\0')
        {
        i++;
        }
	return i;
        }
