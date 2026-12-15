#include "push_swap.h"

static void	swap(int *arr, int size)
{
	int	temp;

	if (size < 2)
		return ;
	temp = arr[0];
	arr[0] = arr[1];
	arr[1] = temp;
}

void	sa(int *a, int size_a)
{
	swap(a, size_a);
	write(1, "sa\n", 3);
}

void	sb(int *b, int size_b)
{
	swap(b, size_b);
	write(1, "sb\n", 3);
}

void	ss(int *a, int size_a, int *b, int size_b)
{
	swap(a, size_a);
	swap(b, size_b);
	write(1, "ss\n", 3);
}
