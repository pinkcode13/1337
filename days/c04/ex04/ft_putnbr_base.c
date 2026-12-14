//Create a function that displays a number in a base system
// in the terminal.

int	is_valid_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
		i++;
	if (i < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	long	nb;
	int		base_len;

	if (!is_valid_base(base))
		return ;

	base_len = 0;
	while (base[base_len])
		base_len++;

	nb = nbr;
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}

	if (nb >= base_len)
		ft_putnbr_base(nb / base_len, base);

	ft_putchar(base[nb % base_len]);
}
