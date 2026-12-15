#include "push_swap.h"

static int	rank_of(int *a, int size, int i)
{
	int	j;
	int	rank;

	rank = 0;
	j = 0;
	while (j < size)
	{
		if (a[j] < a[i])
			rank++;
		j++;
	}
	return (rank);
}

int	*index_array(int *a, int size)
{
	int	*idx;
	int	i;

	idx = malloc(size * sizeof(int));
	if (idx == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		idx[i] = rank_of(a, size, i);
		i++;
	}
	return (idx);
}
