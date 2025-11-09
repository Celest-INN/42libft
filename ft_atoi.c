#include "libft.h"

int ft_atoi(const char *str)
{
    int i;
    int sign;
    long result; // si str est int min

    i = 0;
    sign = 1;
    while (str[i] == ' ' || 9 <= str[i] && str[i] <= 13)
        i++;
    if (str[i] == '-' || str[i] == '+')
    {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    while ('0' <= str[i] && str[i] <= '9')
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return (result * sign);
}