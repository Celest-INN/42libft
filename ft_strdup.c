#include "libft.h"

char    *ft_strdup(const char *s)
{
    char    *copy;
    size_t  i;

    copy = (char *)malloc(sizeof(char) * (ft_stfrlen(s) + 1));
    if (copy == NULL)
        return (NULL);
    
    i = 0;
    while(s[i])
    {
        copy[i] = s[i];
        i++;
    }
    copy[i] = '\0';
    return (copy);
}