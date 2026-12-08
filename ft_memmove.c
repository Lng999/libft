#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*str;
	const unsigned char	*str1;

	i = 0;
	str = (unsigned char *)dest;
	str1 = (const unsigned char *)src;
	if (str > str1)
	{
		while (n > 0)
		{
			n--;
			str[n] = str1[n];
		}
	}
	else
	{
		while (i < n)
		{
			str[i] = str1[i];
			i++;
		}
	}
	return (dest);
}
