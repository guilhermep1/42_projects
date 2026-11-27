/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:30:33 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 15:38:18 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int		count;

	count = 0;
	while (str[count] != '\0')
	{
		count++;
	}
	return (count);
}
/*
void    test(char *s, int expected)
{
    int len;

    len = ft_strlen(s);
    if (len == expected)
        printf("OK   ");
    else
        printf("FAIL ");
    printf("\"%s\" -> %d (esperado %d)\n", s, len, expected);
}

int main(void)
{
    test("", 0);
    test("a", 1);
    test("Hello", 5);
    test("Ola, mundo! 42", 14);
    test("   ", 3);
    test("linha1\nlinha2", 13);
    test("abcdefghijklmnopqrstuvwxyz", 26);
    return (0);
} */
