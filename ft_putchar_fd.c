#include "libft.h"

void    ft_putchar_fd(char c, int fd)
{
    write(fd, &c, 1);//l'adresse de c est un char étoile
}