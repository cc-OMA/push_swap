#include "push_swap.h"

static void	rotate(int *arr, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = arr[0];
	i = 0;
	while (i < size - 1)
	{
		arr[i] = arr[i + 1];
		i++;
	}
	arr[size - 1] = tmp;
}

void	ra(int *a, int size_a)
{
	rotate(a, size_a);
	write(1, "ra\n", 3);
}

void	rb(int *b, int size_b)
{
	rotate(b, size_b);
	write(1, "rb\n", 3);
}

void	rr(int *a, int size_a, int *b, int size_b)
{
	rotate(a, size_a);
	rotate(b, size_b);
	write(1, "rr\n", 3);
}
