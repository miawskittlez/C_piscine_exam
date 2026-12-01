#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

static int	parse_number(const char *str, int start, int end, int *number)
{
	long long	value;
	long long	limit;
	int			negative;
	int			i;
	int			digit;

	i = start;
	negative = 0;
	if (str[i] == '-')
	{
		negative = 1;
		i++;
	}
	if (i == end)
		return (0);
	value = 0;
	limit = INT_MAX;
	if (negative)
		limit = (long long)INT_MAX + 1;
	while (i < end)
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		digit = str[i] - '0';
		if (value > (limit - digit) / 10)
			return (0);
		value = value * 10 + digit;
		i++;
	}
	if (negative && value == (long long)INT_MAX + 1)
		*number = INT_MIN;
	else if (negative)
		*number = -(int)value;
	else
		*number = (int)value;
	return (1);
}

static int	is_operator(const char *str, int start, int end)
{
	return (end - start == 1
		&& (str[start] == '+' || str[start] == '-' || str[start] == '*'
			|| str[start] == '/' || str[start] == '%'));
}

static int	apply_operator(int *stack, int *size, char op)
{
	long long	result;
	int			left;
	int			right;

	if (*size < 2)
		return (0);
	left = stack[*size - 2];
	right = stack[*size - 1];
	if ((op == '/' || op == '%') && right == 0)
		return (0);
	if (op == '+')
		result = (long long)left + right;
	else if (op == '-')
		result = (long long)left - right;
	else if (op == '*')
		result = (long long)left * right;
	else if (op == '/')
		result = (long long)left / right;
	else
		result = (long long)left % right;
	if (result < INT_MIN || result > INT_MAX)
		return (0);
	stack[*size - 2] = (int)result;
	(*size)--;
	return (1);
}

int	main(int argc, char **argv)
{
	int		*stack;
	int		length;
	int		start;
	int		end;
	int		size;
	int		number;
	int		valid;
	int		i;

	if (argc != 2)
	{
		printf("Error\n");
		return (0);
	}
	length = 0;
	while (argv[1][length])
		length++;
	stack = (int *)malloc(sizeof(int) * (length + 1));
	if (!stack)
	{
		printf("Error\n");
		return (0);
	}
	i = 0;
	size = 0;
	valid = 1;
	while (i < length && valid)
	{
		while (argv[1][i] == ' ')
			i++;
		if (i == length)
			break ;
		start = i;
		while (i < length && argv[1][i] != ' ')
			i++;
		end = i;
		if (is_operator(argv[1], start, end))
			valid = apply_operator(stack, &size, argv[1][start]);
		else if (parse_number(argv[1], start, end, &number))
			stack[size++] = number;
		else
			valid = 0;
	}
	if (size != 1)
		valid = 0;
	if (valid)
		printf("%d\n", stack[0]);
	else
		printf("Error\n");
	free(stack);
	return (0);
}