#include "push_swap.h"

void	sort_two(int *a, int size_a)
{
	if (a[0] > a[1])
		sa(a, size_a);
}

void	sort_three(int *a, int size_a)
{
	if (a[0] > a[1] && a[0] > a[2])
		ra(a, size_a);
	else if (a[1] > a[0] && a[1] > a[2])
		rra(a, size_a);
	if (a[0] > a[1])
		sa(a, size_a);
}
