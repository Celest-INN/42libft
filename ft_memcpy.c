//size_n est un entier, == unsigned long, int == 32 bits, long == 64 bits
//attention: n est type unsigned long donc il faut que ça ne descende pas au -1
//void * n'est pas void, est un pointeur quelconque
#include "libft.h"
void    *ft_memcpy(void *dst, void *src, size_t n)
{
    while (n > 0)
    {
        n--;
        ((char *)dst)[n] = ((char *)src)[n];//cast void * en char * avant de modifier car on ne peut pas écrire dans un void * mais ce cast reste locale
    }
    return (dst);//return un void *
}