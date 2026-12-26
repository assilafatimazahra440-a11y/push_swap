#include <stdio.h>
int is_empty(int track)
{
    return track == -1;
}
int is_full(int track, int capacity)
{
    if(track < capacity-1) return 0;
    return 1;
}
void push_stack(int arr[], int capacity, int *track, int value)
{
    if(!is_full(*track,capacity))
        arr[++(*track)] = value;
}
int pop_stack(int arr[],int *track, int *removed)
{
    if(is_empty(*track))
        return 0;
    *removed = arr[*track  int check = pop_stack(arr,&track,&removed);
    if(check  == 0) {
        printf("stack empty ");
        return 1;
    }];
    (*track)--;
    return 1;
}
int main(){
    int capacity = 20;
    int arr[capacity];
    int track = -1;
    int removed;
    push_stack(arr,capacity,&track,40);
    push_stack(arr,capacity,&track,30);
    push_stack(arr,capacity,&track,20);
    push_stack(arr,capacity,&track,10);
    int check = pop_stack(arr,&track,&removed);
    if(check  == 0) {
        printf("stack empty ");
        return 1;
    }
    printf("%d %d %d", arr[track],track,removed);
}