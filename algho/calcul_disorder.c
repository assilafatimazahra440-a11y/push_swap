#include "../push_swap.h"

float calculate_disorder(int *arr, int size)
{
    int i;
    int j;
    float mistakes;
    int total_pairs;

    i = 0;
    mistakes = 0;
    total_pairs = 0;
    while(i < size){
        j = i + 1;
        while(j < size){
            if(arr[i] > arr[j])
                mistakes++;
            total_pairs++;
            j++;
        }
        i++;
    }
    if(total_pairs != 0)
        return mistakes / total_pairs;
    return -1;
}
