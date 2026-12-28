/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faassila <faassila@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:08:47 by faassila          #+#    #+#             */
/*   Updated: 2026/12/15 11:52:00 by faassila         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

typedef struct st_lst
{
	int				data;
	int				position;
	struct st_lst	*prev;
	struct st_lst	*next;
}	t_lst;

typedef struct st_flags
{
	char	*algho;
	int		bench;
}	t_parse_flags;

typedef struct st_store_numbers
{
	int	*arr;
	int	fill;
}	t_store_nbrs;

typedef struct st_max_data
{
	int	position;
	int	max;
}	t_max_data;

typedef struct st_operations_data
{
	int total_oprations;
	int sb;
	int pb;
	int pa;
	int ra;
	int rb;
	int rra;
	int rrb;
}	t_operations_data;
// parsing
int		is_space(char c);
void	skip_spaces(int *j, char *av);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
size_t	ft_strlen(const char *s);
long	ft_atoi(const char *nptr, int *j);
void	print_errors(void);
int		count_validate_args(int ac, char *av[]);
int		*store_numbers(int ac, char *av[], int *size,
			t_parse_flags *flags);
// algho
float calculate_disorder(int *arr, int size);
void adaptive(int size, int *arr, t_lst **stack_a, t_lst **stack_b);
void complex(t_lst **stack_a, t_lst **stack_b);
void medium(t_lst **stack_a, t_lst **stack_b);
void simple(t_lst **stack_a, t_lst **stack_b);
void init_stack(t_lst **stack_a, int size, int *arr);
void get_algo(char *algho, t_lst **stack_a, t_lst **stack_b, int size, int *arr);
void print_string(char *s);
t_lst *ft_lstlast(t_lst *lst);
int lstsize(t_lst *lst);
int is_in_chunk(int nbr, int *chunk, int lst_size);
void fill_chunk(int lst_size, t_lst *stack_a, int *chunk);
// operations
void ft_lstadd_front(t_lst **lst, t_lst *new);
void push(t_lst **push_from, t_lst **push_in);
t_lst *reverse_rotate(t_lst *lst);
t_lst *rotate(t_lst *lst);
t_lst *swap(t_lst *lst);
void print_disorder(float disorder);









#endif