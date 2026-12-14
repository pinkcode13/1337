//Create a function that displays the number entered as a
// parameter. The function has to be able to display all
// possible values within an int type variable.


void	ft_putnbr(int nb)
{
    long n;
    char c;

    n = nb;

    if (n < 0)
    {
        write(1, "-", 1);
        n = -n;
    }

    if (n >= 10)
        ft_putnbr(n / 10);

    c = (n % 10) + '0';
    write(1, &c, 1);
}
