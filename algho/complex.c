#include "../push_swap.h"

unsigned int get_max_bits(int size)
{
    unsigned int max_position = (unsigned int)size - 1;
    unsigned int max_bits = 0;
    while(max_position != 0)
    {
        max_position = max_position >> 1;
        max_bits++;
    }
    return max_bits;
}
unsigned int get_mask(int max_bits)
{
    unsigned int mask = 0b1;
    while((max_bits-1) > 0)
    {
        mask = mask * 2 + 0;
        max_bits--;
    }
    return mask;
}
int find_position(int nbr_to_push, int *chunk, int lst_size)
{
    int i;

    i = 0;
    while (i < lst_size)
    {
        if (chunk[i] == nbr_to_push)
            return (i);
        i++;
    }
    return (-1);
}
void    assign_position(t_lst *stack_a, int *chunk, int lst_size)
{
    t_lst   *curr;

    curr = stack_a;
    while (curr)
    {
        curr->position = find_position(curr->data, chunk, lst_size);
        curr = curr->next;
    }
}
void push_to_a(t_lst **stack_b, t_lst **stack_a, int *i, int *count)
{
    int a_size;
    int j;
    int mask;

    a_size = lstsize(*stack_a);
    j = 0;
    mask = get_mask((*i)+1);
    while(j < a_size)
    {
        if(((*stack_a)->position & mask) == 0)
        {
            push(stack_a,stack_b);
            print_string("pb");
            (*count)++;
        }
        else
        {
            *stack_a = rotate(*stack_a);
            print_string("ra");
        }
        j++;
    }
}
void sort_stack_a(int max_bits,t_lst **stack_b, t_lst **stack_a)
{
    int i;
    i = 0;
    int count;
    while(i < max_bits)
    {
        count = 0;
        push_to_a(stack_b, stack_a, &i, &count);
        j = 0;
        while(j < count)
        {
            push(stack_b,stack_a);
            print_string("pa");
            j++;
        }
        i++;
    }
}

void complex(t_lst **stack_a, t_lst **stack_b)
{
int size = lstsize(*stack_a);
int *arr;
arr = malloc(size * sizeof(int));
if(!arr) return ;
fill_chunk(size, *stack_a, arr);
assign_position(*stack_a, arr,size);
int max_bits = get_max_bits(size);
sort_stack_a(max_bits,stack_b,stack_a);
free(arr);
}