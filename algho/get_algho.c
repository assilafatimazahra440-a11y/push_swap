#include "../push_swap.h"

void get_algo(char *algho, t_lst **stack_a, t_lst **stack_b, int size, int *arr)
{
     if(algho == NULL || algho[2] == 'a')
         adaptive(size, arr, stack_a, stack_b);
     else if(algho[2] == 's')
         simple(stack_a,stack_b);
     else if(algho[2] == 'm')
         medium(stack_a,stack_b);
     else if(algho[2] == 'c')
         complex(stack_a,stack_b);
 }