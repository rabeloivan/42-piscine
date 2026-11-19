/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 17:32:55 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/09 16:31:45 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	*ft_range(int min, int max)
{
	int	size;
	int	*array;
	int	i;

	if (min >= max)
		return (NULL);
	size = max - min;
	array = malloc(sizeof(int) * size);
	if (!array)
		return (NULL);
	i = 0;
	while (i < size)
		array[i++] = min++;
	return (array);
}

/* int	main(int argc, char **argv)
{
	int	*array;
	int	i;

	if (argc == 3)
	{
		array = ft_range(atoi(argv[1]), atoi(argv[2]));
		if (!array)
			return (1);
		i = 0;
		while (i < (atoi(argv[2]) - atoi(argv[1])))
			printf("%d\n", array[i++]);
		free(array);
	}
	return (0);
} */