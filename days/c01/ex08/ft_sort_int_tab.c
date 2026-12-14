//Create a function which sorts an array of
// integers by ascending order.
//The arguments are a pointer to int and
// the number of ints in the array.

void	ft_sort_int_tab(int *tab, int size)
	{
	int i;
	int j;
	int tmp;

	i= 0;
	while(i< size-1)
	{
	j= i+1;
	while(j<size)
	{
	if(tab[i] > tab[j])
	{
	tmp = tab[i];
	tab[i] = tab[j];
	tab[j] = tmp;
	}
	j++;
	}
	i++;
	}
	}
