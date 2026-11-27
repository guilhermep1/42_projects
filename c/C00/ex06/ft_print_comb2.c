/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:40:05 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/24 14:58:25 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_number(char dec, char un)
{
	write (1, &dec, 1);
	write (1, &un, 1);
}

void	parse_char(int i, int j)
{
	char	dec_i;
	char	un_i;
	char	dec_j;
	char	un_j;

	while (i <= 98)
	{
		dec_i = 0x30 + (i / 10);
		un_i = 0x30 + (i % 10);
		j = i + 1;
		while (j <= 99)
		{
			put_number(dec_i, un_i);
			write (1, " ", 1);
			dec_j = 0x30 + (j / 10);
			un_j = 0x30 + (j % 10);
			put_number(dec_j, un_j);
			if (i == 98 && j == 99)
				break ;
			write(1, ", ", 2);
			j++;
		}
		i++;
	}
}

void	ft_print_comb2(void)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	parse_char(i, j);
}

/*
int	main(void)
{
	ft_print_comb2();
}
*/
