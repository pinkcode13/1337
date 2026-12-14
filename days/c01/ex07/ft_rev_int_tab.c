//• Create a function which reverses a given array of
// integer (first goes last, etc).
//•The arguments are a pointer to int and the number of
// ints in the array.

void	ft_rev_int_tab(int *tab, int size)
	{
	int i;
	int j;
	int tmp;

	i=0;
	j= size-1;

	while(i<j)
	{
	 tmp= tab[i];
	 tab[i]= tab[j];
	 tab[j]= tmp;
	i++;
	j--;
	}
	}
