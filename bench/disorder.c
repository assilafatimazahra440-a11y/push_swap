#include "../push_swap.h"

static void	printarr(float disorder)
{
	char	arr[40];
	int		i;
    int     count;

	i = 0;
    count = 0;
    if(disorder < 0.10)
        count = 1;
    int dis = disorder * 10000;
	while (dis > 0)
	{
		arr[i] = (dis % 10) + '0';
		dis /= 10;
		i++;
	}
	while (i > 0)
	{
        if(count == 2)
            write(2,".",1);
        write(2, &arr[i - 1], 1);
		i--;
        count++;
	}
}
void print_disorder(float disorder)
{
    write(2,"[bench] disorder: ",18);
    if(disorder == 1)
    {
        write(2,"100.00%",7);
        return;
    }
    if(disorder == 0)
    {
        write(2,"0.00%",5);
        return;
    }
    printarr(disorder);
    write(2,"%",1);
}