//Reproduce the behavior of the function strlcat (man strlcat).

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	dest_len;
	size_t	src_len;

	i = 0;
	j = 0;
	dest_len = 0;
	src_len = 0;

	while (dest[dest_len] && dest_len < size)
		dest_len++;

	while (src[src_len])
		src_len++;

	if (size <= dest_len)
		return (size + src_len);

	i = dest_len;
	while (src[j] != '\0' && i < size - 1)
	{
		dest[i] = src[j];
		i++;
		j++;
	}

	dest[i] = '\0';

	return (dest_len + src_len);
}

