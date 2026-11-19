/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 20:00:47 by irabelo           #+#    #+#             */
/*   Updated: 2026/07/29 11:24:03 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_base_is_valid(char *base)
{
	int	i;
	int	j;

	i = 0;
	if (!base)
		return (0);
	while (base[i] != '\0')
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] <= ' ' || base[i] > '~')
			return (0);
		j = i + 1;
		while (base[j] != '\0')
		{
			if (base[j] == base[i])
				return (0);
			j++;
		}
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

int	ft_convert_digit(char *str, int i, char *base, int base_len)
{
	int	result;
	int	j;

	result = 0;
	while (str[i] != '\0')
	{
		j = 0;
		while (base[j] != '\0')
		{
			if (base[j] == str[i])
			{
				result = result * base_len + j;
				break ;
			}
			j++;
		}
		if (j == base_len)
			return (result);
		i++;
	}
	return (result);
}

int	ft_atoi_base(char *str, char *base)
{
	int	base_len;
	int	i;
	int	sign;
	int	result;

	base_len = ft_base_is_valid(base);
	if (!str || base_len == 0)
		return (0);
	i = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	sign = 1;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	result = ft_convert_digit(str, i, base, base_len);
	return (result * sign);
}

/* int	main(void)
{
	printf("%d\n", ft_atoi_base("1111111", "01"));
	printf("%d\n", ft_atoi_base("off", "poneyvif"));
	printf("%d\n", ft_atoi_base("-127", "0123456789"));
	printf("%d\n", ft_atoi_base("7f", "0123456789abcdef"));
	return (0);
}
*/