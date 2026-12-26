#include "../push_swap.h"

void ft_lstadd_back(t_lst **lst, t_lst *new)
{
    if(!new || !lst) return;
    if(*lst == NULL)
    {
        new->prev = NULL;
        new->next = NULL;
        *lst = new; 
        return;
    }
    t_lst *h = *lst;
    while(h->next)
    h = h->next;
h->next = new;
new->prev = h;
new->next = NULL;
}
t_lst *ft_lstnew(int content)
{
    t_lst *new_node = malloc(sizeof(t_lst));
    if(!new_node) return NULL;
    new_node->data = content;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}
void ft_lstclear(t_lst **lst){
    t_lst *curr;
    t_lst *temp;

    if (!lst || !*lst)
        return;
    curr = *lst;
    while(curr)
    {
        temp = curr->next;
        free(curr);
        curr = temp;
    }
    *lst = NULL;
}
void init_stack(t_lst **stack_a, int size, int *arr)
{
    int i;
    t_lst *new_node;

    i = 0;
    if(*stack_a != NULL)
        return;
    while(i < size)
    {
        new_node = ft_lstnew(arr[i]);
        if(!new_node)
        {
            ft_lstclear(stack_a);
            print_errors();
        }
        ft_lstadd_back(stack_a, new_node);
        i++;
    }
}