/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:57:41 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:02:02 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>

void	ft_putnbr(int nb);*/

int		ft_str_is_alpha(char *str);

/*int	main(void)
{
	int	result;

	result = ft_str_is_alpha("abcdefghijkl");
	ft_putnbr(result);
}*/
int	ft_str_is_alpha(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 0x41 && str[i] <= 0x5A) || (str[i] >= 0x61
				&& str[i] <= 0x7A) || str[i] == 0x20)
		{
			i++;
			j++;
		}
		else
		{
			i++;
			j--;
		}
	}
	if (j == i)
		return (1);
	else
		return (0);
}

/*void	ft_putnbr(int nb)
{
	unsigned int	number;
	char			digit;

	number = nb;
	if (nb < 0)
	{
		write(1, "-", 1);
		number = 0u - number;
	}
	if (number >= 10)
	{
		ft_putnbr(number / 10);
	}
	digit = number % 10 + '0';
	write(1, &digit, 1);
}*/
