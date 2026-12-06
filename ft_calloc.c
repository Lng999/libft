#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	total;

	if (nmemb != 0 && size > (size_t)-1 / nmemb)
    {
		return (NULL);
    }
	total = nmemb * size;
	if (total == 0)
    {
		total = 1;
    }
	ptr = malloc(total);
	if (ptr == NULL)
    {
		return (NULL);
    }
	ft_bzero(ptr, total);
	return (ptr);
}
