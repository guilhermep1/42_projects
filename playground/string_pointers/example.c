#include <unistd.h>

int	main(void)
{
	int i = 0;
	char *s = "hello";
	while(s[i] != '\0')
	{
		write(1, &s[i], 1);
		i++;
	}
}
