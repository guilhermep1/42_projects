/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:40:17 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 14:42:44 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}
/*
void    test(int a, int b, int exp_a, int exp_b)
{
    int x;
    int y;

    x = a;
    y = b;
    ft_ultimate_div_mod(&x, &y);
    if (x == exp_a && y == exp_b)
        printf("OK   ");
    else
        printf("FAIL ");
    printf("%d, %d -> a=%d b=%d (esperado %d e %d)\n",
        a, b, x, y, exp_a, exp_b);
}

int main(void)
{
    test(42, 5, 8, 2);
    test(10, 2, 5, 0);
    test(0, 7, 0, 0);
    test(3, 7, 0, 3);
    test(-42, 5, -8, -2);
    test(42, -5, -8, 2);
    test(-42, -5, 8, -2);
    return (0);
} */
