#include <unistd.h>

int	is_pal(char *s, int start, int end)
{
	while (start < end)
	{
		if (s[start] != s[end])
			return (0);
		start++;
		end--;
	}
	return (1);
}

void	biggest_pal(char *s)
{
	int	i;
	int	j;
	int	best_start;
	int	best_len;

	i = 0;
	best_start = 0;
	best_len = 0;
	while (s[i])
	{
		j = i;
		while (s[j])
		{
			if (s[i] == s[j] && (j - i + 1) >= best_len && is_pal(s, i, j))
			{
				best_start = i;
				best_len = j - i + 1;
			}
			j++;
		}
		i++;
	}
	write(1, &s[best_start], best_len);
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		biggest_pal(argv[1]);
	write(1, "\n", 1);
	return (0);
}