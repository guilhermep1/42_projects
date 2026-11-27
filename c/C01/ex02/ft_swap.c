/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:10:26 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 14:18:24 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}
/*
int	main(void)
{
	int a = 6;
	int b = 7;
	printf("%i\n", a);
	printf("%i\n", b);
	ft_swap(&a, &b);
	printf("%i\n", a);
	printf("%i\n", b);
}
*/
