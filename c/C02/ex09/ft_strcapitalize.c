//#include <stdio.h>

int	is_alnum(char c)
{
	if ((c >= 48 && c <= 57)
		|| (c >= 65 && c <= 90)
		|| (c >= 97 && c <= 122))
		return (1);
	else
		return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (is_alnum(str[i]) == 1)
		{
			if ((i == 0 || is_alnum(str[i - 1]) == 0)
				&& (str[i] >= 97 && str[i] <= 122))
				str[i] -= 32;
			else if ((i > 0 && (is_alnum(str[i - 1]) == 1))
				&& (str[i] >= 65 && str[i] <= 90))
				str[i] += 32;
		}
		i++;
	}
	return (str);
}
/*
int	main(void)
{
	char	str[] = "hi, how are you? 42words forty-two; fifty+and+one";
	char	str2[] = "MACARAO CON SARSIXA";
	printf("%s\n", ft_strcapitalize(str));
	printf("%s\n", ft_strcapitalize(str2));
	char buf[] = {'x', 'A', 'B', '\0'};
	printf("%s\n", ft_strcapitalize(buf + 1));
}
*/
