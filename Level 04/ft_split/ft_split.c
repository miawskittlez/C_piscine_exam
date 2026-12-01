#include <stdlib.h>

int ft_contains(char c, char *charset)
{
    int i = 0;
    while(charset[i])
        {
            if(charset[i] == c)
            {
                return 1;
            }
            i++;
        }
    return 0;
}

int ft_count_word(char *str, char *charset)
{
    int i = 0;
    int res = 0;
    while(str[i])
        {
            if(ft_contains(str[i + 1], charset) == 1 || str[i + 1] == '\0')
            {
                if(ft_contains(str[i], charset) == 0)
                {
                    res++;
                }
            }
            i++;
        }
    return res;
}

int ft_strncpy(char *dest, char *src, int nb)
{
    int i = 0;
    while(src[i] && i < nb)
        {
            dest[i] = src[i];
            i++;
        }
    dest[i] = '\0';
    return 0;
}

int ft_fill(char **token_v, char *str, char *charset)
{
    int i = 0;
    int j = 0;
    int len;

    while(str[i])
        {
            len = 0;
            while(str[i] && ft_contains(str[i], charset) == 1)
                {
                    i++;
                }
              while(str[i] && ft_contains(str[i], charset) == 0)
                {
                    len++;
                    i++;
                }
            if(len > 0)
            {
                token_v[j] = malloc(sizeof(char) * len + 1);
                if(!token_v[j])
                {
                    return 0;
                }
                ft_strncpy(token_v[j], &str[i - len], len);
                j++;
            }
        }
    return 1;
}

char	**ft_split(char *str)
{
	char **token_v;
    int size = ft_count_word(str, " \n\t\0");
    token_v = malloc(sizeof(char *) * size + 1);
    if(!token_v)
    {
        return NULL;
    }
    token_v[size] = '\0';
    if(ft_fill(token_v, str, " \n\t\0") == 0)
    {
        return NULL;
    }
    return token_v;
}
