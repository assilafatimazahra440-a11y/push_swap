#include <stdlib.h>
#include <stdio.h>
typedef struct st_doubl{
    void *data;
    struct st_doubl *prev;
    struct st_doubl *next;
}t_doubll;

t_doubll *ft_lstnew(int content)
{
    t_doubll *new_node = malloc(sizeof(t_doubll));
    if(!new_node) return NULL;
    new_node->data = content;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}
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

unsigned int ft_lstsize(t_doubll *lst)
{
    unsigned int count = 0;
    while(lst){
        count++;
        lst = lst->next;
    }
    return count;
}
t_doubll *ft_lstlast(t_doubll *lst)
{
    if (lst == NULL) return NULL;
    while(lst->next)
    lst = lst->next;
return lst;
}
void ft_lstadd_back(t_doubll **lst, t_doubll *new)
{
    if(!new || !lst) return;
    if(*lst == NULL)
    {
        new->prev = NULL;
        new->next = NULL;
        *lst = new; 
        return;
    }
    t_doubll *h = *lst;
    while(h->next)
    h = h->next;
h->next = new;
new->prev = h;
new->next = NULL;
}

\
t_doubll *rev_lst(t_doubll *lst){
    t_doubll *temp;
    t_doubll *curr;
    while(lst)
    {
        temp = lst->next;
        lst->next = lst->prev;
        lst->prev = temp;
        curr = lst;
        lst = temp;
    }
    return curr;
}
//  NULL <- A->B->C->D -> NULL
// NULL <- A <- B <- C <- D -> NULL


int main(){
    // int b = 10;
    // int a = 20;
    // int c = 30;
    // t_doubll *h;
    // t_doubll *y = ft_lstnew(&a);
    // t_doubll *u = ft_lstnew(&b);
    // t_doubll *t = ft_lstnew(&c);
    // h = y;
    // ft_lstadd_front(&h, u);
    // ft_lstadd_back(&h, t);
    // // t_doubll *last = ft_lstlast(u);
    // while(h){
    //     printf("%d ",*(int *)h->data);
    //     h = h->next;
    // }
    // h = rev_lst(u);
    // while(h){
    //     printf("%d ",*(int *)h->data);
    //     h = h->next;
    // }
    printf("%ld",ft_atoi("214748364789"));
}
