// strlcpy() copies up to dstsize - 1 characters from the string src to dst
// strlcpy() returns the length of src
#include "libft.h"

size_t  ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
    size_t  i;

    i = 0;
    while (i + 1 < dstsize)
    {
        dst[i] = src[i];
        i++;
    }
    if (dstsize != 0)
        dst[i] = '\0';
    return (ft_strlen(src));
}