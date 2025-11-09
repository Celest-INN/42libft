//*s n'est pas forcément un string
#include "libft.h"

void    *memchr(const void *s, int c, size_t n)
{
    size_t i;

    i = 0;
    while (i < n)
    {
        if (((unsigned char *)s)[i] == (unsigned char)c)
            return ((void *)&s[i]);//on peut aussi écrire: return (char *)str+i, str c'est l'adresse du premier caratère du string!!!!!! +i ça donne l'adresse du str[i] et ça return le string à partir de str[i]
        i++;
    }

    return NULL;//pointeur null
}