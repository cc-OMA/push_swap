#include "push_swap.h"

static int	max_bits(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

void	sort_radix(int *a, int *size_a, int *b, int *size_b)
{
	int	bit;
	int	bits;
	int	n;
	int	i;

	bits = max_bits(*size_a);
	n = *size_a;
	bit = 0;
	while (bit < bits && !is_sorted(a, *size_a))
	{
		i = 0;
		while (i < n)
		{
			if (((a[0] >> bit) & 1) == 0)
				pb(a, size_a, b, size_b);
			else
				ra(a, *size_a);
			i++;
		}
		while (*size_b > 0)
			pa(a, size_a, b, size_b);
		bit++;
	}
}
