#include "libft.h"

static size_t	count_words(const char *str, char c)
{
	size_t	i;
	size_t	count;

	count = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] != c && (i == 0 || str[i - 1] == c))
		{
			count++;
		}
		i++;
	}
	return (count);
}

static size_t	words_len(const char *str, char c)
{
	size_t	i;

	i = 0;
	while (str[i] != c && str[i] != '\0')
	{
		i++;
	}
	return (i);
}

static void	free_array_lines(char **arr, size_t j)
{
	while (j > 0)
	{
		j--;
		free(arr[j]);
	}
	free(arr);
}

static char	**main_while(char **arr, const char *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	word_len;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
			i++;
		else
		{
			word_len = words_len(s + i, c);
			arr[j] = ft_substr(s + i, 0, word_len);
			if (arr[j] == NULL)
			{
				free_array_lines(arr, j);
				return (NULL);
			}
			j++;
			i = i + word_len;
		}
	}
	arr[j] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	size_t	total_words;
	char	**arr;

	if (!s)
		return (NULL);
	total_words = count_words(s, c);
	arr = malloc(sizeof(char *) * (total_words + 1));
	if (!arr)
		return (NULL);
	return (main_while(arr, s, c));
}
