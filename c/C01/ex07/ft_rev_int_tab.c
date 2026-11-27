/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gplacido <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:45:53 by gplacido          #+#    #+#             */
/*   Updated: 2026/11/25 16:44:40 by gplacido         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int		i;
	int		max_pos;
	int		swap;

	max_pos = size / 2;
	i = 0;
	while (i < max_pos)
	{
		swap = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = swap;
		i++;
	}
}
/*
void    show(char *label, int *tab, int size)
{
    int i;

    printf("%s: ", label);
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

    show("antes  ", tab, size);
    ft_rev_int_tab(tab, size);
    show("depois ", tab, size);
    show("esperado", expected, size);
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

int main(void)
{
    int a[] = {1, 2, 3, 4, 5};
    int ea[] = {5, 4, 3, 2, 1};
    int b[] = {1, 2, 3, 4, 5, 6};
    int eb[] = {6, 5, 4, 3, 2, 1};
    int c[] = {42};
    int ec[] = {42};
    int d[] = {-1, 0, 7, -8};
    int ed[] = {-8, 7, 0, -1};
    int e[] = {9, 9, 1};
    int ee[] = {1, 9, 9};

    test(a, ea, 5);
    test(b, eb, 6);
    test(c, ec, 1);
    test(d, ed, 4);
    test(e, ee, 3);
    return (0);
}
*/
