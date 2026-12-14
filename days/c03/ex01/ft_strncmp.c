//Reproduce the behavior of the function strncmp (man strncmp).

int	ft_strncmp(char *s1, char *s2, unsigned int n)
	{
	int i = 0;

	while (i < n)
	{
	  if (s1[i] != s2[i])
        return (s1[i] - s2[i]);

        if (s1[i] == '\0' || s2[i] == '\0')
        break;
        i++;
	}

	return (0);

	}
