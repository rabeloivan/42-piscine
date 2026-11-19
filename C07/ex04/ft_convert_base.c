/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 17:51:41 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/09 16:36:45 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_validate_base(char *base);
int	ft_atoi_base(char *nbr, char *base, int base_len);

int	ft_get_alloc_len(int num, int base_len)
{
	long	n;
	int		total_len;

	n = num;
	total_len = 0;
	if (n <= 0)
	{
		n *= -1;
		total_len++;
	}
	while (n > 0)
	{
		n /= base_len;
		total_len++;
	}
	return (total_len);
}

char	*ft_build_result(int num, int total_len, char *base_to, int base_to_len)
{
	char	*result;
	long	n;

	result = malloc(total_len + 1);
	if (!result)
		return (NULL);
	result[total_len] = '\0';
	n = num;
	if (n < 0)
		n *= -1;
	total_len--;
	while (total_len >= 0)
	{
		result[total_len] = base_to[n % base_to_len];
		n /= base_to_len;
		if (total_len == 0 && num < 0)
			result[0] = '-';
		total_len--;
	}
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		num;
	int		total_len;
	char	*result;
	int		base_from_len;
	int		base_to_len;

	base_from_len = ft_validate_base(base_from);
	base_to_len = ft_validate_base(base_to);
	if (!nbr || !base_from_len || !base_to_len)
		return (NULL);
	num = ft_atoi_base(nbr, base_from, base_from_len);
	total_len = ft_get_alloc_len(num, base_to_len);
	result = ft_build_result(num, total_len, base_to, base_to_len);
	return (result);
}

/* int	main(void)
{
	char	*result;

	result = ft_convert_base("-1111111", "01", "0123456789");
	printf("%s\n", result);
	free(result);
	return (0);
} */