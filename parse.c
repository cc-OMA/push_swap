#include "push_swap.h"

static int	count_numbers(int argc, char **argv)
{
	int	i;
	int	pos;
	int	num;
	int	r;
	int	count;

	count = 0;
	i = 1;
	while (i < argc)
	{
		pos = 0;
		r = read_number(argv[i], &pos, &num);
		if (r == 0)
			return (-1);
		while (r == 1)
		{
			count++;
			r = read_number(argv[i], &pos, &num);
		}
		if (r == -1)
			return (-1);
		i++;
	}
	return (count);
}

static void	fill_numbers(int *a, int argc, char **argv)
{
	int	i;
	int	pos;
	int	k;

	k = 0;
	i = 1;
	while (i < argc)
	{
		pos = 0;
		while (read_number(argv[i], &pos, &a[k]) == 1)
			k++;
		i++;
	}
}

static int	has_duplicate(int *a, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (a[i] == a[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	*parse_args(int argc, char **argv, int *size)
{
	int	*a;

	*size = count_numbers(argc, argv);
	if (*size < 0)
		return (NULL);
	a = malloc(*size * sizeof(int));
	if (a == NULL)
		return (NULL);
	fill_numbers(a, argc, argv);
	if (has_duplicate(a, *size))
	{
		free(a);
		return (NULL);
	}
	return (a);
}
