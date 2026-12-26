#include "push_swap.h"
int	main(int ac, char *av[])
{
	int		size;
	// int		i;
    t_parse_flags flags;
    t_store_nbrs nbrs;
	size = 0;
	flags.algho = NULL;
	flags.bench = 0;
    t_lst *stack_a = NULL;
    t_lst *stack_b = NULL;
	nbrs.arr = store_numbers(ac, av, &size, &flags);
    if(size < 2)
        return 0;
    init_stack(&stack_a, size, nbrs.arr);
    get_algo(flags.algho, &stack_a, &stack_b, size, nbrs.arr);

	// i = 0;
	// while (i < size)
	// {
	// 	printf("%d\n", arr[i]);
	// 	i++;
	// }
	free(nbrs.arr);
	return (0);
}