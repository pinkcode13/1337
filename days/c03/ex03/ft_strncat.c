//Reproduce the behavior of the function strncat (man strncmp).

char	*ft_strncat(char *dest, char *src, unsigned int nb)
	{
    int i;
    int j;

    i = 0;
    while (dest[i] != '\0')
    {
        i++;
    }

    j = 0;
    while (src[j] != '\0' && j < nb)
    {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';

    return (dest);
}
