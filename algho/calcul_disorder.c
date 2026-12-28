#include "../push_swap.h"

float calculate_disorder(int *arr, int size)
{
    int i;
    int j;
    int mistakes;
    float total_pairs;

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
int main()
{
    int arr[13] = {2,1,3,4,5,6,7,8,9,10,12,12,12};
    int dis = calculate_disorder(arr, 8) *10000;
    printf("%d",dis);
}
// check write faillure