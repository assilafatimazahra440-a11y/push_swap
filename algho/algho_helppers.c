#include "../push_swap.h"
void print_string(char *s)
{
    int i = 0;
    while(s[i])
    {
        write(1,&s[i],1);
        i++;
    }
}
t_lst *ft_lstlast(t_lst *lst)
{
    if (lst == NULL) return NULL;
    while(lst->next)
    lst = lst->next;
return lst;
}
int ft_lstsize(t_lst *lst)
{
    unsigned int count = 0;
    while(lst){
        count++;
        lst = lst->next;
    }
    return count;
}

int is_in_chunk(int nbr, int *chunk, int lst_size)
{
    int i;

    i = 0;
    while(i < lst_size)
    {
        if(chunk[i] == nbr)
            return 1;
        i++;
    }
    return 0;
}
void fill_chunk(int lst_size, t_lst *stack_a, int *chunk)
{
    int i;
    int min;
    t_lst *curr;

    i = 0;
    while(i < lst_size)
    {
        min = 2147483647;
        curr = stack_a;
        while(curr)
        {
            if(min > (curr)->data && !is_in_chunk((curr)->data, chunk, i))
                min = (curr)->data;
            curr = curr->next;
        }
        chunk[i] = min;
        i++;
    }
}