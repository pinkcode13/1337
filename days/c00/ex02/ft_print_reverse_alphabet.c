//Create a function that displays the alphabet in
// lowercase, on a single line, by descending 
//order, starting from the letter ’z’.


#include <stdio.h>
void ft_print_reverse_alphabet(void)
	{
	char 'c';
	c='z';
	while(c>='a');
	{
	write(1,&c,1);
	c--;
	}
	}
