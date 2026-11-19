/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 17:32:57 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/09 16:33:31 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	size;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	size = max - min;
	*range = malloc(sizeof(int) * size);
	if (!*range)
		return (-1);
	i = 0;
	while (i < size)
		(*range)[i++] = min++;
	return (size);
}

/* int	main(int argc, char **argv)
{
	int	*array;
	int	i;

	if (argc == 3)
	{
		ft_ultimate_range(&array, atoi(argv[1]), atoi(argv[2]));
		if (!array)
			return (1);
		i = 0;
		while (i < (atoi(argv[2]) - atoi(argv[1])))
			printf("%d\n", array[i++]);
		free(array);
	}
	return (0);
} */