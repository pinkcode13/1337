//Create a function that displays all digits, on a 
//single line, by ascending order.

#include <unistd.h>

void ft_print_numbers(void)
	{

	char c = '0';
	while(c<='9')
	{
	write(1,&c,1);
	c++;
	}
	}
