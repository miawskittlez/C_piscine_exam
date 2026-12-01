#include <stdlib.h>

int	*ft_range(int start, int end)
{
    int size = 1;
    int *tab = {0};
    int i = 0;
	if(start > end)
    {
        size = start - end;
    }
    if(end > start)
    {
        size = end - start;
    }
    tab = malloc(sizeof(int) * size);
    if(!tab)
    {
        return 0;
    }
    while(i <= size)
        {
            tab[i] = start;
            if(end > start)
            {
                start++;
            }
            else
            {
                start--;
            }
            i++;
        }
    return tab;
}