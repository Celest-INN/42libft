#include "libft.h" //<stdlib.h>
// The memset() function writes len bytes of value c (converted to an unsigned char) to the string b.
void    *ft_memset(void *b, int c, size_t len)
{
    size_t          i;
    unsigned char   *s; // (*s) c'est un char

    i = 0;
    s = b; //b d'abord c'est une adresse memoire, s = b --> s change le type de void * en char * 
    // et s stocke l'adresse memoire qui est stocké dans b
    while (i < len)
    {
        s[i] = c;
        i++;
    }
    return (b); // b et s partage la même mémoire
}

// int main(void)
// {
//     char s[] = "0123456789";
//     write(1, s, 10);
//     write(1, "\n", 1);
//     ft_memset(s, 'a', 10);
//     write(1, s, 10);
// }