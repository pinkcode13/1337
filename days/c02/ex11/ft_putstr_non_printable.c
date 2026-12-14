//Create a function that displays a string of characters
// onscreen. If this string contains characters that aren’t
// printable, they’ll have to be displayed in the shape of
//hexadecimals (lowercase), preceeded by a "backslash".


void ft_putstr_non_printable(char *str)
{
    int i = 0;
    char *hex = "0123456789abcdef";

    while (str[i] != '\0')
    {
        if (str[i] >= 32 && str[i] <= 126)
            write(1, &str[i], 1);
        else
        {
            write(1, "\\", 1);
            write(1, &hex[(unsigned char)str[i] / 16], 1);
            write(1, &hex[(unsigned char)str[i] % 16], 1);
        }
        i++;
    }
}
