#include <unistd.h>

int ft_contains(char c, char *str)
{
    int i = 0;
    while(str[i])
        {
            if(str[i] == c)
            {
                return 1;
            }
            i++;
        }
    return 0;
}

int	main(int ac, char **av)
{
    if(ac != 3)
    {
        write(1, "\n", 1);
        return 0;
    }
    int i = 0;
    int j = 0;
    char tab[1000] = {0};
    while(av[1][i])
        {
            if(ft_contains(av[1][i], tab) == 0)
            {
                tab[j] = av[1][i];
                write(1, &tab[j], 1);
                j++;
            }
            i++;
        }
        i = 0;
      while(av[2][i])
        {
            if(ft_contains(av[2][i], tab) == 0)
            {
                tab[j] = av[2][i];
                write(1, &tab[j], 1);
                j++;
            }
            i++;
        }
    write(1, "\n", 1);
}