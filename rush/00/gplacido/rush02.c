/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:27:30 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/21 20:37:34 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);

void	print_row(int col, int row, int w, int h)
{
	char	c;

	while (col <= w)
	{
		c = 'B';
		if (col == 1 | col == w)
		{
			if (row == 1)
			{
				c = 'A';
			}
			else if (row == h && h != 1)
			{
				c = 'C';
			}
		}
		else if (row != 1 && row != h)
		{
			c = ' ';
		}
		col++;
		ft_putchar(c);
	}
}

void	rush(int x, int y)
{
	int		i;
	int		k;

	i = 1;
	while (i <= y)
	{
		k = 1;
		print_row(k, i, x, y);
		ft_putchar('\n');
		i++;
	}
}
