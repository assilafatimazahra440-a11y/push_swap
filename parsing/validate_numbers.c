/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:57 by faassila          #+#    #+#             */
/*   Updated: 2026/12/15 12:04:33 by faassila         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_errors(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

static char	*check_flags(char *av, int *j, int *count_dup_flags,
		int *count_bench)
{
	char	*arr_strings[5];
	int		i;
	int		len;

	arr_strings[0] = "--simple";
	arr_strings[1] = "--medium";
	arr_strings[2] = "--complex";
	arr_strings[3] = "--adaptive";
	arr_strings[4] = "--bench";
	i = 0;
	len = 0;
	while (i < 5)
	{
		len = ft_strlen(arr_strings[i]);
		if (ft_strncmp(arr_strings[i], av, len) == 0)
		{
			if (av[len] == '\0' || is_space(av[len]))
			{
				if (av[2] == 'b')
					(*count_bench)++;
				else
					(*count_dup_flags)++;
				*j += len;
				return (av);
			}
		}
		i++;
	}
	return (NULL);
}

static int	count_numbers_in_arg(char *av, int *j, int *count_bench,
		int *count_dup_flags)
{
	int		count;
	char	*method;
	long	check;

	count = 0;
	while (av[*j])
	{
		skip_spaces(j, av);
		if (av[*j])
		{
			method = check_flags(&av[*j], j, count_dup_flags, count_bench);
			if (method != NULL)
			{
				if (*count_bench > 1 || *count_dup_flags > 1)
					print_errors();
			}
			else
			{
				check = ft_atoi(&av[*j], j);
				if (check < -2147483648 || check > 2147483647)
					print_errors();
				else
					count++;
			}
		}
		skip_spaces(j, av);
	}
	return (count);
}

int	count_validate_args(int ac, char *av[])
{
	int	count_args;
	int	i;
	int	j;
	int	count_arg;
	int	count_bench;
	int	count_dup_flags;

	count_args = 0;
	count_dup_flags = 0;
	count_bench = 0;
	i = 1;
	while (i < ac)
	{
		j = 0;
		count_arg = count_numbers_in_arg(av[i], &j, &count_bench,
				&count_dup_flags);
		count_args += count_arg;
		i++;
	}
	return (count_args);
}


