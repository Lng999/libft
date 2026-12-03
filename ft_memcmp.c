#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*str;
	const unsigned char	*str1;

	i = 0;
	str = (const unsigned char *)s1;
	str1 = (const unsigned char *)s2;
	while (i < n)
	{
		if (str[i] != str1[i])
		{
			return (str[i] - str1[i]);
		}
		i++;
	}
	return (0);
}
