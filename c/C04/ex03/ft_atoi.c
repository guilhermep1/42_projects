// #include <stdio.h>

int	count_spaces (char *str)
{
	int	i;

	i = 0;
	while((str[i] == 32) || (str[i] >= 9 && str[i] <= 13))
		i++;
	return (i);
}

int	count_signs (char *str, int *sign)
{
	int	i;
	int	minus;

	i = 0;
	minus = 0;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			minus++;
		i++;
	}
	if (minus % 2 == 1)
		*sign = -1;
	else
		*sign = 1;
	return (i);
}

int	ft_atoi(char *str)
{
	int	sign;
	int	result;

	result = 0;
	str += count_spaces(str);
	str += count_signs (str, &sign);
	while (*str >= '0' && *str <= '9')
	{
		result = (result * 10) + (*str - '0');
		str++;
	}
	return (result * sign);
}
/*
int	main(void)
{
	printf("%d\n",ft_atoi(""));
	printf("%d\n",ft_atoi("abc42"));
	printf("%d\n",ft_atoi("-a42"));
	printf("%d\n",ft_atoi("42abc"));
	printf("%d\n",ft_atoi("   -42   "));
	printf("%d\n",ft_atoi("2147483647"));
	printf("%d\n",ft_atoi("-2147483648"));
}
*/
