#include "../push_swap.h"
static void	printnbr(int n)
{
	char	arr[40];
	int		i;
    int     count;

	i = 0;
	count = 0;
	while (n > 0)
	{
		arr[i] = (n % 10) + '0';
		n /= 10;
		i++;
	}
	while (i > 0)
	{
        write(2, &arr[i - 1], 1);
		i--;
        count++;
	}
}
void total_operations(t_operations_data *op)
{
    write(2,"[bench] total_ops: ",19);
    printnbr(op->total_oprations);
}
