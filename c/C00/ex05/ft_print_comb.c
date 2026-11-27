/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 11:31:35 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/24 11:33:23 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_comb(char digit1, char digit2, char digit3)
{
	if ((digit1 < digit2 && digit2 < digit3)
		&& (digit1 != digit2 && digit2 != digit3 && digit1 != digit3))
	{
		write(1, &digit1, 1);
		write(1, &digit2, 1);
		write(1, &digit3, 1);
		if (digit1 != '7')
			write(1, ", ", 2);
	}
}

void	ft_print_comb(void)
{
	char	digit1;
	char	digit2;
	char	digit3;

	digit1 = 0x30;
	digit2 = 0x30;
	digit3 = 0x30;
	while (digit1 <= 0x39)
	{
		while (digit2 <= 0x39)
		{
			while (digit3 <= 0x39)
			{
				put_comb(digit1, digit2, digit3);
				digit3++;
			}
			digit3 = digit2;
			digit2++;
		}
		digit2 = digit1;
		digit1++;
	}
}

/*
int main (void)
{
	ft_print_comb();
}
*/
