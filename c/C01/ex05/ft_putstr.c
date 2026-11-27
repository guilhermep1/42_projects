/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:18:11 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 15:39:46 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
}
/*
void    test(char *s)
{
    write(1, "[", 1);
    ft_putstr(s);
    write(1, "]\n", 2);
}

int main(void)
{
    test("Hello");
    test("");
    test("a");
    test("Ola, mundo! 42");
    test("   espacos   ");
    test("linha1\nlinha2");
    return (0);
}
*/
