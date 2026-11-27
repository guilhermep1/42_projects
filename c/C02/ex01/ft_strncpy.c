/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:50:42 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/26 16:29:34 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while(src[i] != '\0')
	{
		if (i < n)
			dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/*
int main(void)
{
	char *src = "hello";
	char dest[10] = "12345";
	ft_strncpy(dest, src, 3);
	printf("src = %s\n", src);
	printf("dest = %s\n", dest);
}
*/
