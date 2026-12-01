#include <stdlib.h>

char	*ft_itoa_base(int value, int base)
{
	char				*result;
	char				*digits;
	unsigned long long	number;
	unsigned long long	temp;
	int					length;
	int					negative;

	if (base < 2 || base > 16)
		return (NULL);
	digits = "0123456789ABCDEF";
	negative = (value < 0 && base == 10);
	if (base != 10)
		number = (unsigned int)value;
	else if (value < 0)
		number = (unsigned long long)(-(long long)value);
	else
		number = (unsigned long long)value;
	length = 1;
	temp = number;
	while (temp >= (unsigned int)base)
	{
		temp /= (unsigned int)base;
		length++;
	}
	result = (char *)malloc(length + negative + 1);
	if (!result)
		return (NULL);
	result[length + negative] = '\0';
	while (length > 0)
	{
		result[negative + length - 1] = digits[number % (unsigned int)base];
		number /= (unsigned int)base;
		length--;
	}
	if (negative)
		result[0] = '-';
	return (result);
}