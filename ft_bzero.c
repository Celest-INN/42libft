#include "libft.h"
void    ft_bzero(void *b, size_t n)
{
    ft_memset(b, 0, n);
}

//needs to be complied with ft_memset.c
//cc -Wextra -Werror -Wall ft_bzero.c ft_memset.c

// int main(void)
// {
//     char s[] = "hello";
//     write(1, s, 10);
//     write(1, "\n", 1);
//     ft_bzero(s, 3);
//     write(1, s, 10);
// }