/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 18:23:07 by irabelo           #+#    #+#             */
/*   Updated: 2026/07/25 18:25:00 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_len;
	unsigned int	src_len;
	unsigned int	total_len;
	unsigned int	i;

	dest_len = 0;
	while (dest_len < size && dest[dest_len] != '\0')
		dest_len++;
	src_len = ft_strlen(src);
	if (dest_len >= size)
		return (size + src_len);
	total_len = dest_len + src_len;
	i = 0;
	while (dest_len < size - 1 && src[i] != '\0')
		dest[dest_len++] = src[i++];
	dest[dest_len] = '\0';
	return (total_len);
}

/* int	main(void)
{
	char	dest[13] = "Hello, ";
	char	src[] = "World!";

	printf("%d\n%s\n", ft_strlcat(dest, src, 3), dest);
	return (0);
} */