//Create a function that displays ’N’ or ’P’
// depending on the integer’s sign enteredas a
// parameter. If n is negative, display ’N’.
// If n is positive or null, display ’P’

#include <unistd.h>

void ft_is_negative(int n)
        {
        char c;

        if (n<0)
           c='N';
        else
           c='P';

        write(1,&c,1);
        }
