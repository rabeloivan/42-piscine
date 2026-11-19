/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 16:41:07 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/09 16:39:30 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	i;
	int	is_word;
	int	word_count;

	i = 0;
	is_word = 1;
	word_count = 0;
	while (str[i])
	{
		if (!ft_is_separator(str[i], charset))
		{
			if (is_word)
				word_count++;
			is_word = 0;
		}
		else
			is_word = 1;
		i++;
	}
	return (word_count);
}

void	ft_strlcpy_len(char *dest, char *src, unsigned int len)
{
	unsigned int	i;

	i = 0;
	if (len > 0)
	{
		while (i < (len - 1) && src[i])
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
}

int	ft_get_word_len(char *str, char *charset)
{
	int	word_len;

	word_len = 0;
	while (str[word_len] && !ft_is_separator(str[word_len], charset))
		word_len++;
	return (word_len);
}

char	**ft_split(char *str, char *charset)
{
	int		n_words;
	char	**array;
	int		i;
	int		word_len;

	n_words = ft_count_words(str, charset);
	array = malloc(sizeof(char *) * (n_words + 1));
	if (!array)
		return (NULL);
	array[n_words] = NULL;
	i = 0;
	while (i < n_words)
	{
		while (*str && ft_is_separator(*str, charset))
			str++;
		word_len = ft_get_word_len(str, charset);
		array[i] = malloc(word_len + 1);
		if (!array[i])
			return (NULL);
		ft_strlcpy_len(array[i], str, word_len + 1);
		str += word_len;
		i++;
	}
	return (array);
}

/* int	main(void)
{
	char	**array;
	int		i;

	array = ft_split(";;;  lorem, ipsum, dolor,,,sit, amet", ",.; ");
	if (!array)
		return(1);
	i = 0;
	while (array[i])
	{
		printf("%s\n", array[i]);
		free(array[i]);
		i++;
	}
	free(array);
	return (0);
} */