/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:27:30 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/21 23:27:45 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);

void	print_rows(int col, int row, int x, int y)
{
	if (row == 1 && col == 1 || row == 1 && col == x)
		ft_putchar('A');
	else if (row == y && col == 1 || col == x && row == y)
		ft_putchar('C');
	else if (row == 1 && col != 1 || row == 1 && col != x)
		ft_putchar('B');
	else if (row > 1 && col == 1 || row > 1 && col == x)
		ft_putchar('B');
	else if (row == y && col != 1 || row == y && col != x)
		ft_putchar('B');
	else
		ft_putchar(' ');
}

int	guard(int x, int y)
{
	if (x <= 0 | y <= 0 | x > 200 | y > 200)
	{
		write(2, "Valor invalido", 14);
		return (1);
	}
	return (0);
}

void	rush(int x, int y)
{
	int	row;
	int	col;

	if (guard(x, y) == 0)
	{
		row = 1;
		while (row <= y)
		{
			col = 1;
			while (col <= x)
			{
				print_rows(col, row, x, y);
				col++;
			}
			ft_putchar('\n');
			row++;
		}
	}
}
