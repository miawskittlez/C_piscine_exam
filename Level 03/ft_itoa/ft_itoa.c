#include <stdlib.h>

int len(long n)
{
    int i = 0;
    if(n < 0)
    {
        i++;
        n = -n;
    }
    if(n == 0)
    {
        return 1;
    }
    while(n > 0)
        {
            n = n / 10;
            i++;
        }
    return i;
}

char	*ft_itoa(int nbr)
{
	int i = 0;
    long nb = nbr;
    char *res;
    int size = len(nb);
    res = malloc(sizeof(char) * size + 1);
    if(!res)
    {
        return NULL;
    }
    res[size] = '\0';
    size--;
    if(nb == 0)
    {
        res[i] = '0';
    }
    if(nb < 0)
    {
        res[i] = '-';
        nb = -nb;
    }
    while(nb > 0)
        {
            res[size] = nb % 10 + 48;
            nb = nb / 10;
            size--;
        }
    return res;
}