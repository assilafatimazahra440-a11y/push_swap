#include "../push_swap.h"
void ft_lstadd_front(t_doubll **lst, t_doubll *new)
{
    if(!new  || !lst) return;
    if(*lst == NULL)
    {
        new->prev = NULL;
        new->next = NULL;
        *lst = new; 
        return;
    }
    new->prev = NULL;
    new->next = *lst;
    (*lst)->prev = new;
    *lst = new; 
}