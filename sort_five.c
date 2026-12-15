#include "push_swap.h"

static int	min_pos(int *a, int size)
{
	int	i;
	int	pos;

	pos = 0;
	i = 1;
	while (i < size)
	{
		if (a[i] < a[pos])
			pos = i;
		i++;
	}
	return (pos);
}

static void	push_min(int *a, int *size_a, int *b, int *size_b)
{
	int	pos;

	pos = min_pos(a, *size_a);
	if (pos <= *size_a / 2)
	{
		while (pos > 0)
		{
			ra(a, *size_a);
			pos--;
		}
	}
	else
	{
		pos = *size_a - pos;
		while (pos > 0)
		{
			rra(a, *size_a);
			pos--;
		}
	}
	pb(a, size_a, b, size_b);
}

void	sort_five(int *a, int *size_a, int *b, int *size_b)
{
	while (*size_a > 3)
		push_min(a, size_a, b, size_b);
	sort_three(a, *size_a);
	while (*size_b > 0)
		pa(a, size_a, b, size_b);
}
