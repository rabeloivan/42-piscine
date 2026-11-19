/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 11:16:04 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/11 15:15:08 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_is_separator(char c, char *charset)
{
	while (*charset)
	{
		if (c == *charset)
			return (1);
		charset++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	is_word;
	int	word_count;

	is_word = 1;
	word_count = 0;
	while (*str)
	{
		if (!ft_is_separator(*str, charset))
		{
			if (is_word)
				word_count++;
			is_word = 0;
		}
		else
			is_word = 1;
		str++;
	}
	return (word_count);
}

int	ft_get_word_len(char *str, char *charset)
{
	int	word_len;

	word_len = 0;
	while (str[word_len] && !ft_is_separator(str[word_len], charset))
		word_len++;
	return (word_len);
}

void	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	if (size > 0)
	{
		i = 0;
		while (i < (size - 1) && *src)
			dest[i++] = *src++;
		dest[i] = '\0';
	}
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		n_words;
	int		i;
	int		word_len;

	n_words = ft_count_words(str, charset);
	result = malloc(sizeof(char *) * (n_words + 1));
	if (!result)
		return (NULL);
	result[n_words] = NULL;
	i = 0;
	while (i < n_words)
	{
		while (*str && ft_is_separator(*str, charset))
			str++;
		word_len = ft_get_word_len(str, charset);
		result[i] = malloc(word_len + 1);
		if (!result[i])
			return (NULL);
		ft_strlcpy(result[i], str, word_len + 1);
		str += word_len;
		i++;
	}
	return (result);
}

// int	main(void)
// {
// 	char	**result;
// 	char	*str;
// 	char	*charset;
// 	int		i;

// 	str = ",,, lorem..ipsum     dolor sit;;;;;amet .....";
// 	charset = ",;. ";
// 	result = ft_split(str, charset);
// 	if (!result)
// 		return (1);
// 	i = 0;
// 	while (result[i])
// 	{
// 		printf("result[%d] = %s\n", i, result[i]);
// 		i++;
// 	}
// 	i = 0;
// 	while (result[i])
// 		free(result[i++]);
// 	free(result);
// 	return (0);
// }