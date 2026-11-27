/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:59:07 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:02:53 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>

void	ft_putstr(char *str);*/

char	*ft_strlowcase(char *str);

/*int	main(void)
{
	char	*result;

	result = ft_strlowcase("ABCDEFGHIJK");
	ft_putstr(result);
}*/

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 0x41 && str[i] <= 0x5A)
			str[i] += 0x20;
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
