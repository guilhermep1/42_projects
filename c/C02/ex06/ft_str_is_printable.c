/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:20:01 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/26 19:28:19 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (str[i] >= 32 && str[i] <= 126)
			i++;
		else
			return (0);
	}
	return (1);
}

/*
int	main(void)
{
	char *s1 = "hello";
	char s2 = 1;
	char *s3 = "";

	printf("%d\n", ft_str_is_printable(s1));
	printf("%d\n", ft_str_is_printable(&s2));
	printf("%d\n", ft_str_is_printable(s3));
}
*/
