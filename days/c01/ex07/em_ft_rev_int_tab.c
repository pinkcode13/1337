#include <unistd.h>

void    ft_rev_int_tab(int *tab, int size)
        {
        int i;
        int j;
        int tmp;

        i=0;
        j= size -1;

        while(i<j)
        {
        tmp = tab[i];
        tab[i] = tab[j];
        tab[j] = tmp;
        i++;
        j--;
        }
        }

int main (void)
        {
        int tab[5]={5, 4, 3, 2, 1};
        int size= 5;

        ft_rev_int_tab(tab, size);

        int i;
        char c;

        i=0;
        while(i<size)
        {
        c=tab[i]+'0';
        write(1,&c,1);
        if( i != (size-1))
        {
         write(1,", ",2);
        }
        i++;
        }
	write(1, "\n", 1);
        }

