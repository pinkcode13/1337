//create a function counts and returns the number of characters
// in a string.

int	ft_strlen(char *str)
{
	int str_len;

	str_len = 0;
	while(srt[str_len] != '\0')
	str_len++;

	return (str_len);
}
