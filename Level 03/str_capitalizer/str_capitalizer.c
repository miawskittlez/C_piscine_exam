#include <unistd.h>

int	is_letter(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}

int	is_separator(char c)
{
	return (c == ' ' || c == '\t');
}

void	print_capitalized(char *str)
{
	int		i;
	char	c;

	i = 0;
	while (str[i])
	{
		c = str[i];
		if (is_letter(c))
		{
			if (i == 0 || is_separator(str[i - 1]))
			{
				if (c >= 'a' && c <= 'z')
					c -= 'a' - 'A';
			}
			else if (c >= 'A' && c <= 'Z')
				c += 'a' - 'A';
		}
		write(1, &c, 1);
		i++;
	}
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc == 1)
		write(1, "\n", 1);
	i = 1;
	while (i < argc)
	{
		print_capitalized(argv[i]);
		i++;
	}
	return (0);
}