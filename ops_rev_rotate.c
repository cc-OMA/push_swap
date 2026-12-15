#include "push_swap.h"

static void	reverse_rotate(int *arr, int size)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	tmp = arr[size - 1];
	i = size - 1;
	while (i > 0)
	{
		arr[i] = arr[i - 1];
		i--;
	}
	arr[0] = tmp;
}

void	rra(int *a, int size_a)
{
	reverse_rotate(a, size_a);
	write(1, "rra\n", 4);
}

void	rrb(int *b, int size_b)
{
	reverse_rotate(b, size_b);
	write(1, "rrb\n", 4);
}

void	rrr(int *a, int size_a, int *b, int size_b)
{
	reverse_rotate(a, size_a);
	reverse_rotate(b, size_b);
	write(1, "rrr\n", 4);
}
