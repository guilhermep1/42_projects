/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:22:26 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 14:30:13 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*
void    test(int a, int b, int exp_div, int exp_mod)
{
    int div;
    int mod;

    div = -999;
    mod = -999;
    ft_div_mod(a, b, &div, &mod);
    if (div == exp_div && mod == exp_mod)
        printf("OK   ");
    else
        printf("FAIL ");
    printf("%d / %d -> div=%d mod=%d (esperado %d e %d)\n",
        a, b, div, mod, exp_div, exp_mod);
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
}
*/
