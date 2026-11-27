#include <stdio.h>
#include <unistd.h>

void ft_putchar(char c);
void ft_print_alphabet(void);
void ft_print_reverse_alphabet(void);
void ft_print_numbers(void);
void ft_is_negative (int n);

int main()
{
	ft_is_negative(1);
	printf("\n");
	ft_is_negative(-1);
	printf("\n");
	ft_is_negative(10);
	printf("\n");
	ft_is_negative(-10);
	printf("\n");
	ft_is_negative(0);
}
