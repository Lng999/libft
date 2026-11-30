#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t i;
    size_t temp;

    i = 0;
    temp = 0;
    while (dst[i] != '\0')
    {
        i++;
    }
    while (src[temp] != '\0' && dst[i] )
}

int main()
{
    char dst[20];
    char src;
    size_t size;
    dst = "merhaba";
    src = "dunya";
    size = 10;
    ft_strlcat(dst, src, size);
}