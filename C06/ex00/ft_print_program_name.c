/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 16:12:16 by irabelo           #+#    #+#             */
/*   Updated: 2026/08/01 16:12:18 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != 0)
		i++;
	return (i);
}

int	main(int argc, char **argv)
{
	if (argc >= 1)
		write(1, *(argv), ft_strlen(*(argv)));
	write(1, "\n", 1);
	return (0);
}
