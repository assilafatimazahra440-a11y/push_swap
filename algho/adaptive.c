#include "../push_swap.h"

void adaptive(int size, int *arr, t_lst **stack_a, t_lst **stack_b)
{
    float disorder = calculate_disorder(arr, size);
    if(disorder < 0.2)
        simple(stack_a,stack_b);
    else if(disorder >= 0.2 && disorder < 0.5)
        medium(stack_a,stack_b);
    else if(disorder >= 0.5)
        complex(stack_a,stack_b);
}