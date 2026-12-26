#include "../push_swap.h"

t_lst *swap(t_lst *lst)
{
    if(!lst || !lst->next) return NULL;
    t_lst *next_node = lst->next;
    lst->prev = NULL;
    lst->next = next_node->next;
    next_node->prev = NULL; 
    next_node->next =lst;
    if(lst->next)
        lst->next->prev = lst;
    return next_node;
}
void ss(t_lst **stack_a,t_lst **stack_b)
{
    *stack_a = swap(*stack_a);
    *stack_b = swap(*stack_b);
}
// NULL <- A <-> B <-> C <-> NULL
// NULL <- B <-> A <-> C <-> NULL