/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:05:11 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/21 23:29:40 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);
void	rush(int x, int y);

int	main(void)
{
	rush(0, 1);
	ft_putchar('\n');
	rush(0, 0);
	ft_putchar('\n');
	rush(-1, 0);
	ft_putchar('\n');
	rush(5, 3);
	ft_putchar('\n');
	rush(1, 1);
	ft_putchar('\n');
	rush(1, 5);
	ft_putchar('\n');
	rush(5, 1);
	ft_putchar('\n');
	rush(4, 4);
	ft_putchar('\n');
	rush(201, 4);
	ft_putchar('\n');
}
