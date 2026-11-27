/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:13:09 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/24 19:19:11 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_positive(int nb)
{
	char	c;

	if (nb > 9)
	{
		print_positive(nb / 10);
	}
	c = 0x30 + nb % 10;
	write(1, &c, 1);
}

void	print_negative(int nb)
{
	char	c;

	if (nb < -9)
	{
		print_negative(nb / 10);
	}
	c = 0x30 - (nb % 10);
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb >= 0)
	{
		print_positive(nb);
	}
	else
	{
		write(1, "-", 1);
		print_negative(nb);
	}
}
/*
int	main(void)
{
	ft_putnbr(-2147483648);
} */
