#include "../push_swap.h"
static int squart(int nbr)
{
    int i;

    i = 0;
    while(i * i <= nbr)
        i++;
    return i-1;
}
static t_max_data find_max(t_lst *stack_b)
{
    t_lst *curr;
    t_max_data max_data;

    max_data.max = -2147483648;
    max_data.position = 0;
    curr = stack_b;
    while(curr)
    {
        if(max_data.max < (curr)->data)
           max_data.max = (curr)->data;
        curr = curr->next;
    }
    curr = stack_b;
    while(curr->data != max_data.max)
    {
        (max_data.position)++;
        curr = curr->next;
    }
    return max_data;
}
void medium(t_lst **stack_a, t_lst **stack_b)
{
    int size = ft_lstsize(*stack_a);
    int chunk_size = squart(size);
    int chunks = size / chunk_size;
    int i;
    int *chunk;
    int j;
    t_max_data max_data;
    chunk = malloc(size*sizeof(int));
    if(!chunk) return;
    i = 0;
    if(size % chunk_size != 0)
        chunks += 1;
    fill_chunk(size, *stack_a,chunk);
    while(i < chunks)
    {
        j = 0;
        while(*stack_a && j < chunk_size)
        {
            if((i*chunk_size) + chunk_size > size)
                chunk_size = size - (i*chunk_size);
            if(is_in_chunk((*stack_a)->data, &chunk[i*chunk_size],chunk_size))
            {
                push(stack_a,stack_b);
                print_string("pb");
                j++;
            }
            else
            {
                *stack_a = rotate(*stack_a);
                print_string("ra");
            }
        }
        i++;
    }
    while(*stack_b)
    {
        size = ft_lstsize(*stack_b);
        max_data = find_max(*stack_b);
        if((*stack_b)->data == max_data.max)
        {
            push(stack_b,stack_a);
            print_string("pa");
        }
        else
        {
            if(max_data.position < size / 2)
            {
                *stack_b = rotate(*stack_b);
                print_string("rb");
            }
            else
            {
                *stack_b = reverse_rotate(*stack_b);
                print_string("rrb");
            }
        }
    }
    free(chunk);
}
// atoi overflow, and check sqrt overflo
