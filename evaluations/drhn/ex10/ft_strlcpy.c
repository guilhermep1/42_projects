/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:59:28 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:03:10 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>

void			ft_putnbr(int nb);*/

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size);

/*int	main(void)
{
	int	result;
	char	dest[10];

	result = ft_strlcpy(dest, "World!", 10);
	ft_putnbr(result);
}*/

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	i = 0;
	while (src[i] != '\0')
		i++;
	return (i);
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
