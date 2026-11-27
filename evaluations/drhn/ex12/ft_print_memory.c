/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vinigonc <vinigonc@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 07:59:57 by vinigonc          #+#    #+#             */
/*   Updated: 2026/11/23 11:03:26 by vinigonc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void		*ft_print_memory(void *addr, unsigned int size);

int main()
{
	char	texto[] = "Bonjour les aminches\t\n\tc\a est fou\ttout\tce qu on "
	"peut faire avec\t\n\tprint_memory\n\n\n\tlol.lol\n ";
	ft_print_memory(texto, sizeof(texto));
}
static void	print_address(unsigned long address)
{
	char		digits[16];
	const char	*hex;
	int			i;

	hex = "0123456789abcdef";
	i = 16;
	while (i > 0)
	{
		i--;
		digits[i] = hex[address % 16];
		address /= 16;
	}
	write(1, digits, 16);
	write(1, ":", 1);
}

static void	print_hex(unsigned char *bytes, unsigned int count)
{
	const char		*hex;
	unsigned int	i;

	hex = "0123456789abcdef";
	i = 0;
	while (i < 16)
	{
		if (i % 2 == 0)
			write(1, " ", 1);
		if (i < count)
		{
			write(1, &hex[bytes[i] / 16], 1);
			write(1, &hex[bytes[i] % 16], 1);
		}
		else
			write(1, "  ", 2);
		i++;
	}
}

static void	print_chars(unsigned char *bytes, unsigned int count)
{
	unsigned int	i;

	i = 0;
	while (i < count)
	{
		if (bytes[i] >= 32 && bytes[i] <= 126)
			write(1, &bytes[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned char	*bytes;
	unsigned int	count;

	bytes = addr;
	while (size > 0)
	{
		count = 16;
		if (size < 16)
			count = size;
		print_address((unsigned long)bytes);
		print_hex(bytes, count);
		write(1, " ", 1);
		print_chars(bytes, count);
		write(1, "\n", 1);
		bytes += count;
		size -= count;
	}
	return (addr);
}
