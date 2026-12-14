//Write a function that converts the initial portion of the
// string pointed by str to int representation.


int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

int	base_len(char *base)
{
	int i = 0;
	int j;

	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || is_space(base[i]))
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
	if (i < 2)
		return (0);
	return (i);
}

int	get_index(char c, char *base)
{
	int i = 0;

	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int i = 0;
	int sign = 1;
	int result = 0;
	int len = base_len(base);
	int index;

	if (len == 0)
		return (0);

	while (is_space(str[i]))
		i++;

	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}

	while ((index = get_index(str[i], base)) != -1)
	{
		result = result * len + index;
		i++;
	}

	return (result * sign);
}
