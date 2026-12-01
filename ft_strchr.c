char	*ft_strchr(const char *s, int c)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c)
		{
			return ((char *)&s[i]);
		}
		i++;
	}
	return (NULL);
}

int	main()
{
	const char *s = "merhaba";
	int a = 'e';
	ft_strchr(s, a);
}