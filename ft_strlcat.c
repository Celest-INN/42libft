// à revoir
#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t dstsize)
{
    size_t  i;
    size_t  j;
    size_t  len_dst;

    len_dst = ft_strlen(dst);
    i = len_dst;
    j = 0;
    while (i + 1 < dstsize)
    {
        dst[i] = src[j];
        i++;
        j++;
    }
    if (dstsize > len_dst)
        dst[i]='\0';
    return (ft_strlen(src) + len_dst);
}