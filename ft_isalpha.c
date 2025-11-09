int ft_isalpha(int c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}
/*
#include <stdio.h>

int main(void)
{
    printf("%d", ft_isalpha('a'));
    printf("%d", ft_isalpha('Z'));
    printf("%d", ft_isalpha('1'));
}
*/