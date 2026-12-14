//Create a function that displays a string of
//characters on the standard output

void ft_putstr(char *str)

        {
        while (*str!='\0')
        {
        write(1,str,1);
          str++;
        }
        }
