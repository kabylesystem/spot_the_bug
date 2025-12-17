static int	count_words(const char *s, char c)
{
	int	count;
	int	x;
	
	x = 0;
	count = 0;
	while (*s)
	{
		if (x == 1 && *s != c) 
		{
			count++;
			x = 0;
		}
		else if (x == 0 && *s = c)
			x == 1;
		s++;
	}	
}

static int	word_len (char *s, char c)
{
	int	n;

	n = 0;
	while (*s && *s != c)
	{
		s++;
		n++;
	}
	return (n);
}

static void	free_tab(char **tab, int j)
{
	while (j > 0)
		free(tab[j--])
	free(tab);
}

static	**fill_tab(char **tab, char *s, char c)
{
	int	len;
	int	j;
	int	k;

	j = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (!*s)
			break ;
		len = word_len(s, c)
		tab[j] = (char *)malloc(sizeof(char) * (len + 1));
		if (!tab[j])
		{
			free_tab(tab, j);
			return (NULL);
		}
		k = 0;
		while (k < len)
			tab[j][k++] = *s++;
		tab[j][k] = '\0';
		j++;
	}
	return (tab);
}

char	**ft_split (const char *s, char c)
{
	char **tab;

	tab = (char **)malloc(sizeof(char *) * (count_words((char *)s, c) + 1));
	if (!tab)
		return (NULL);
	return (fill_tab(tab, (char *)s, c);
}
