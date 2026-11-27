/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:58:25 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:02:28 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>

int		ft_putnbr(int nb);*/

int		ft_str_is_uppercase(char *str);

/*int	main(void)
{
	char	str[] = "ABCUDBIUAYTFSDS";
	int		result;

	result = ft_str_is_uppercase(str);
	ft_putnbr(result);
}*/

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 0x41 && str[i] <= 0x5A) || str[i] == 0x20)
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
