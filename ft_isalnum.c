int ft_isalnum(int c)
{
    return (('0' <= c && c <= '9')
        || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}