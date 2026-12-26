/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   store_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:53 by faassila          #+#    #+#             */
/*   Updated: 2026/12/15 11:52:51 by faassila         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*get_flag(char *av, int *j)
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
				*j += len;
				return (av);
			}
		}
		i++;
	}
	return (NULL);
}

static int	is_dup(int number, int arr[], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (arr[i] == number)
			return (1);
		i++;
	}
	return (0);
}

static void	fill_nbr_in_arr(t_store_nbrs *store_nbrs, int *number)
{
	if (is_dup(*number, store_nbrs->arr, store_nbrs->fill))
	{
		free(store_nbrs->arr);
		print_errors();
	}
	else
	{
		store_nbrs->arr[store_nbrs->fill] = *number;
		(store_nbrs->fill)++;
	}
}

static void	store_numbers_in_arg(char *av, int *j,
		t_parse_flags *flags, t_store_nbrs *store_nbrs)
{
	int		number;
	char	*method;

	while (av[*j])
	{
		skip_spaces(j, av);
		if (av[*j])
		{
			method = get_flag(&av[*j], j);
			if (method != NULL)
			{
				if (method[2] == 'b')
					flags->bench = 1;
				else
					flags->algho = method;
			}
			else
			{
				number = ft_atoi(&av[*j], j);
				fill_nbr_in_arr(store_nbrs, &number);
			}
		}
		skip_spaces(j, av);
	}
}

int	*store_numbers(int ac, char *av[], int *size, t_parse_flags *flags)
{
	t_store_nbrs	store_nbrs;
	int				i;
	int				j;

	store_nbrs.fill = 0;
	i = 1;
	*size = count_validate_args(ac, av);
	if (*size == 0)
		return (NULL);
	store_nbrs.arr = malloc((*size) * sizeof(int));
	if (!store_nbrs.arr)
		print_errors();
	while (i < ac)
	{
		j = 0;
		store_numbers_in_arg(av[i], &j, flags, &store_nbrs);
		i++;
	}
	return (store_nbrs.arr);
}
