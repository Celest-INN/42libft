int ft_isascii(int c)
{
    return (0 <= c && c <= 127);
}

#include "libft.h"

int main(void)
{
    printf("%d\n", ft_isascii('a'));
    printf("%d\n", ft_isascii(128));
}