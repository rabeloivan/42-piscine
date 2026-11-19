/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rabeloivan <rabeloivan@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 13:52:08 by irabelo           #+#    #+#             */
/*   Updated: 2026/07/31 21:55:17 by rabeloivan       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <stdlib.h>

int	ft_iterative_factorial(int nb)
{
	int	n;

	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	n = nb - 1;
	while (n > 1)
	{
		nb *= n;
		n--;
	}
	return (nb);
}

/* int	main(int argc, char **argv)
{
	if (argc == 2)
		printf("%d\n", ft_iterative_factorial(atoi(*(argv + 1))));
	return (0);
}
*/