/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rabeloivan <rabeloivan@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 12:18:05 by rabeloivan        #+#    #+#             */
/*   Updated: 2026/07/31 21:59:47 by rabeloivan       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <stdlib.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 1;
	if (nb <= 0)
		return (0);
	while (i <= nb / i)
	{
		if (i == nb / i && i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

/* int	main(int argc, char **argv)
{
	if (argc == 2)
		printf("%d\n", ft_sqrt(atoi(*(argv + 1))));
	return (0);
}
*/