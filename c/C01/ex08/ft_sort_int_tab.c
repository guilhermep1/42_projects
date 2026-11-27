/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:00:13 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/26 13:06:32 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	current_minimum;
	int	current_item;

	i = 0;
	while (i < size)
	{
		current_minimum = i;
		current_item = i;
		while (current_item < size)
		{
			if (tab[current_item] < tab[current_minimum])
				current_minimum = current_item;
			current_item++;
		}
		ft_swap(&tab[i], &tab[current_minimum]);
		i++;
	}
}

/* void    show(int *tab, int size)
{
    int i;

    i = 0;
    while (i < size)
    {
        printf("%d ", tab[i]);
        i++;
    }
    printf("\n");
}

void    test(int *tab, int *expected, int size)
{
    int i;
    int ok;

    printf("antes   : ");
    show(tab, size);
    ft_sort_int_tab(tab, size);
    printf("depois  : ");
    show(tab, size);
    printf("esperado: ");
    show(expected, size);
    ok = 1;
    i = 0;
    while (i < size)
    {
        if (tab[i] != expected[i])
            ok = 0;
        i++;
    }
    if (ok)
        printf("OK\n\n");
    else
        printf("FAIL\n\n");
}

int     main(void)
{
   int a[] = {5, 4, 3, 2, 1};
   int ea[] = {1, 2, 3, 4, 5};
   int b[] = {1, 2, 3, 4, 5};
   int eb[] = {1, 2, 3, 4, 5};
   int c[] = {42};
   int ec[] = {42};
   int d[] = {3, 1, 3, 2, 1};
   int ed[] = {1, 1, 2, 3, 3};
   int e[] = {-1, 7, -8, 0};
   int ee[] = {-8, -1, 0, 7};
   int f[] = {2, 1};
   int ef[] = {1, 2};

   test(a, ea, 5);
   test(b, eb, 5);
   test(c, ec, 1);
   test(d, ed, 5);
   test(e, ee, 4);
   test(f, ef, 2);
   return (0);
} */
