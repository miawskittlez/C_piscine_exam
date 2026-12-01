int     ft_atoi(const char *str)
{
	int i = 0;
    int sign = 1;
    int res = 0;
    while((str[i] && str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
        {
            i++;
        }
    if(str[i] == '+' || str[i] == '-')
    {
        if(str[i] == '-')
        {
            sign = -sign;
        }
        i++;
    }
    while(str[i] && str[i] >= '0' && str[i] <= '9')
        {
            res = res * 10 + str[i] - 48;
            i++;
        }
    return res * sign;
}