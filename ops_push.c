#include "push_swap.h"

static void	push(int *src, int *size_src, int *dst, int *size_dst)
{
	int	val;
	int	i;

	if (*size_src == 0)
		return ;
	val = src[0];
	i = 0;
	while (i < *size_src - 1)
	{
		src[i] = src[i + 1];
		i++;
	}
	(*size_src)--;
	i = *size_dst;
	while (i > 0)
	{
		dst[i] = dst[i - 1];
		i--;
	}
	dst[0] = val;
	(*size_dst)++;
}

void	pb(int *a, int *size_a, int *b, int *size_b)
{
	push(a, size_a, b, size_b);
	write(1, "pb\n", 3);
}

void	pa(int *a, int *size_a, int *b, int *size_b)
{
	push(b, size_b, a, size_a);
	write(1, "pa\n", 3);
}
