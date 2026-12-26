#include "../push_swap.h"
// NULL <- 50 <-> 60 <-> 70 <-> NULL
// NULL <- 60 <-> 70 <-> 50 <-> NULL
t_lst *reverse_rotate(t_lst *lst)
{
    t_lst  *last = ft_lstlast(lst);
    t_lst *next_node = lst->next;
    lst->prev = next_node->next;
    lst->next = NULL;
    next_node->prev = NULL;
    last->next = lst;
    return next_node;
}