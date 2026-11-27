#include <unistd.h>
#include <stdio.h>

void *ft_strcpy(char *dest, char *src);
void ft_print_alphabet(void);
void ft_print_reverse_alphabet(void);
void ft_print_numbers(void);
void ft_is_negative(int n);

int main(void)
{
	printf("Ex00:\n");
	ft_putchar('a');	
	printf("\nEx01:\n");
	ft_print_alphabet();	
	printf("\nEx02:\n");
	ft_print_reverse_alphabet();	
	printf("\nEx03:\n");
	ft_print_numbers();	
	printf("\nEx04:\n");
	ft_is_negative(0);
	ft_is_negative(1);
	ft_is_negative(-1);	
}
