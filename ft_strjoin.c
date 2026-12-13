#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	str1_len;
	size_t	str2_len;
	size_t	i;
	size_t	new_str_check;
	char	*new_str;

	new_str_check = 0;
	i = 0;
	str1_len = ft_strlen(s1);
	str2_len = ft_strlen(s2);
	new_str = malloc(sizeof(char) * (str1_len + str2_len) + 1);
	if (new_str == NULL)
		return (NULL);
	while (i < str1_len)
	{
		new_str[new_str_check++] = s1[i++];
	}
	i = 0;
	while (i < str2_len)
	{
		new_str[new_str_check++] = s2[i++];
	}
	new_str[new_str_check] = '\0';
	return (new_str);
}
