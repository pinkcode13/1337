#include <stdio.h>

char *ft_strstr(char *str, char *to_find)
      {
	int i;
	int j;

	if (to_find[0] == '\0')
	return (str);

	i = 0;
	while (str[i] != '\0')
	{
	j = 0;
	while (str[i + j] == to_find[j] && str[i + j] != '\0')
	j++;

	if (to_find[j] == '\0')
	return (&str[i]);

	i++;

	}
	return (0);

     }

int main()
      {
	char str[] = "hi ali";
	char to_find[] = "a";

	char *res = ft_strstr(str, to_find);

	printf("%s\n", res);
      }
