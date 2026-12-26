#include "../push_swap.h"
// NULL <- A <-> B <-> C <-> NULL
// NULL <- B <-> C <-> A <-> NULL
t_lst *rotate(t_lst *lst)
{
    if(!lst) return NULL;
    t_lst *last = ft_lstlast(lst);
    t_lst *next_node = lst->next;
    
    lst->prev = last;
    last->next = lst;
    lst->next = NULL;
    next_node->prev = NULL;
    return next_node;
}
