/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/08 18:32:31 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/08 21:35:08 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_validate_base(char *base)
{
	int	i;
	int	j;

	if (!base)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] <= ' ' || base[i] > '~')
			return (0);
		j = i + 1;
		while (base[j])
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

int	ft_get_digits(char *nbr, char *base, int base_len)
{
	int	result;
	int	i;

	result = 0;
	while (*nbr)
	{
		i = 0;
		while (base[i])
		{
			if (base[i] == *nbr)
			{
				result = (result * base_len) + i;
				break ;
			}
			i++;
		}
		if (i == base_len)
			break ;
		nbr++;
	}
	return (result);
}

int	ft_atoi_base(char *nbr, char *base, int base_len)
{
	int	sign;
	int	result;

	while (*nbr == ' ' || (*nbr >= '\t' && *nbr <= '\r'))
		nbr++;
	sign = 1;
	while (*nbr == '+' || *nbr == '-')
	{
		if (*nbr == '-')
			sign *= -1;
		nbr++;
	}
	result = ft_get_digits(nbr, base, base_len);
	return (result * sign);
}
