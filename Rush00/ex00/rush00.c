/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 17:30:58 by jnatal-e          #+#    #+#             */
/*   Updated: 2026/07/26 17:00:54 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_print_square(int x, int y, int row, int column)
{
	if ((row == 1 || row == y) && (column == 1 || column == x))
		ft_putchar('o');
	else if ((row != 1 && column == 1) || (row != y && column == x))
		ft_putchar('|');
	else if (row == 1 || row == y)
		ft_putchar('-');
	else if (row != 1 || row != y)
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	row;
	int	column;

	if (x <= 0 || y <= 0)
	{
		write(2, "Error\n", 6);
		return ;
	}
	row = 1;
	while (row <= y)
	{
		column = 1;
		while (column <= x)
		{
			ft_print_square(x, y, row, column);
			column++;
		}
		ft_putchar('\n');
		row++;
	}
}
