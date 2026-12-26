#include "../push_swap.h"

void simple(t_lst **stack_a, t_lst **stack_b)
{
    t_lst *last;
    int position = 0;
    int i = 0;
    t_lst *curr = *stack_b;
    push(stack_a, stack_b);
    print_string("pb");
    if((*stack_b)->next)
    {
        push(stack_a, stack_b);
        if((*stack_b)->data < (*stack_b)->next->data )
        {
            *stack_b = swap(*stack_b);
            print_string("sp");
        }
    }
    while(*stack_a)
    {
        last = ft_lstlast(*stack_b);
        if((*stack_a)->data > last->data && (*stack_a)->data < (*stack_b)->data )
        {
            curr = *stack_b;
            position = 0;
            while(curr && (*stack_a)->data < curr->data)
            {
                position++;
                curr = curr->next;
            }
            i = 0;
            while(i < position)
            {
                *stack_b = rotate(*stack_b);
                print_string("rb");
                i++;
            }
            push(stack_a, stack_b);
            print_string("pb");
            i = 0;
            while(i < position)
            {
                *stack_b = reverse_rotate(*stack_b);
                print_string("rrb");
                i++;
            }
        }
        else
        {
            push(stack_a, stack_b);
            print_string("pb");
            last = ft_lstlast(*stack_b);
            if((*stack_b)->data < last->data)
                *stack_b = rotate(*stack_b);
                print_string("rb");
        }
    }
    while(*stack_b){
        push(stack_b, stack_a);
        print_string("pa");
    }
}