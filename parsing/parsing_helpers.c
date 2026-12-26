#include "../push_swap.h"
void	print_errors(void)
{
	write(2, "Error\n", 6);
	exit(1);
}
long	ft_atoi(const char *nptr, int *j)
{
	size_t	index1;
	int		sign;
	long	res;

	index1 = 0;
	sign = 1;
	res = 2147483649;
	if (nptr[index1] == '+' || nptr[index1] == '-')
	{
		if (nptr[index1++] == '-')
			sign *= -1;
	}
	if (nptr[index1] >= '0' && nptr[index1] <= '9')
	{
		res = 0;
		while (nptr[index1] >= '0' && nptr[index1] <= '9')
		{
			res = res * 10 + nptr[index1] - '0';
			index1++;
		}
		if (nptr[index1] != '\0' && !is_space(nptr[index1]))
			return (2147483649);
	}
	*j += index1;
	return (res * sign);
}

void	skip_spaces(int *j, char *av)
{
	while (av[*j] && is_space(av[*j]))
		(*j)++;
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
int	is_space(char c)
{
	if (c == 32 || (c >= 9 && c <= 13))
		return (1);
	return (0);
}