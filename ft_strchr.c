// characters are just labels for byte values
#include "libft.h"
char    *ft_strchr(const char *s, int c)
{
    int i;

    i = 0;
    while (s[i])
    {
        if ((unsigned char)s[i] == (unsigned char)c)
            return ((char *)&s[i]);//on peut aussi écrire: return (char *)str+i, str c'est l'adresse du premier caratère du string!!!!!! +i ça donne l'adresse du str[i] et ça return le string à partir de str[i]
        i++;
    }
    if (c == '\0')//car quand str[i] == '\0', ça rentre plus dans la boucle while, donc ça va pas return l'adresse du '\0'
        return ((char *)&s[i]);
    return NULL;//pointeur null
}