#include "../push_swap.h"

void push(t_lst **push_from, t_lst **push_in)
{
    if (!push_from || !push_in || !*push_from)
        return;
    t_lst *lst_push = *push_from;
    t_lst *next_node = (*push_from)->next;
    if(next_node != NULL)
        next_node->prev = NULL;
    *push_from = next_node;
    ft_lstadd_front(push_in, lst_push);
}