/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gmagable <gmagable@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 11:08:18 by gmagable          #+#    #+#             */
/*   Updated: 2025/12/06 14:21:42 by gmagable         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	word_len(const char *s, char c)
{
	int	len;

	len = 0;
	while (s[len] != c && s[len] != '\0')
		len++;
	return (len);
}

static char	*save_word(const char *s, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static int	count_words(const char *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s != c && *s != '\0')
		{
			count++;
			s += word_len(s, c);
		}
	}
	return (count);
}

static void	free_array(char **array, int i)
{
	while (i > 0)
		free(array[--i]);
	free(array);
}

char	**ft_split(char const *s, char c)
{
	char	**array;
	int		word_count;
	int		i;
	int		len;

	if (!s)
		return (NULL);
	word_count = count_words(s, c);
	array = malloc((word_count + 1) * sizeof(char *));
	if (!array)
		return (NULL);
	i = 0;
	while (*s)
	{
		while (*s == c)
			s++;
		if (*s != c && *s != '\0')
		{
			len = word_len(s, c);
			array[i] = save_word(s, len);
			if (!array[i])
			{
				free_array(array, i);
				return (NULL);
			}
			i++;
			s += len;
		}
	}
	array[i] = NULL;
	return (array);
}
