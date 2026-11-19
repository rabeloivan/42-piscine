/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/23 18:22:39 by irabelo           #+#    #+#             */
/*   Updated: 2026/07/23 18:22:43 by irabelo          ###   ########.fr       */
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

char	*ft_strcat(char *dest, char *src)
{
	int	dest_len;
	int	i;

	dest_len = ft_strlen(dest);
	i = 0;
	while (src[i] != '\0')
		dest[dest_len++] = src[i++];
	dest[dest_len] = '\0';
	return (dest);
}

/* int	main(void)
{
	char	dest[13] = "Hello, ";
	char	src[] = "World!";

	printf("%s\n", ft_strcat(dest, src));
	return (0);
} */