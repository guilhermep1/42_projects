/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:59:18 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:03:01 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>

void	ft_putstr(char *str);*/

char	*ft_strcapitalize(char *str);

/*int	main(void)
{
	char	*result;

	result = ft_strcapitalize("HELLO");
	ft_putstr(result);
}*/

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 0x61 && str[i] <= 0x7A
			&& (i == 0 || (i != 0 && str[i - 1] >= 0x20 && str[i - 1] <= 0x2F)))
		{
			str[i] -= 0x20;
			i++;
			continue ;
		}
		if (str[i] >= 0x41 && str[i] <= 0x5A
			&& (i != 0 || (i != 0 && str[i - 1] >= 0x20 && str[i - 1] <= 0x2F)))
		{
			str[i] += 0x20;
			i++;
			continue ;
		}
		i++;
	}
	return (str);
}

/*void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	write(1, str, i);
}*/
