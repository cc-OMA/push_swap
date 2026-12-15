#include "push_swap.h"

static int	*setup(int argc, char **argv, int *size)
{
	int	*tmp;
	int	*a;

	tmp = parse_args(argc, argv, size);
	if (tmp == NULL)
	{
		write(2, "Error\n", 6);
		return (NULL);
	}
	a = index_array(tmp, *size);
	free(tmp);
	return (a);
}

static void	sort(int *a, int *size_a, int *b, int *size_b)
{
	if (is_sorted(a, *size_a))
		return ;
	if (*size_a == 2)
		sort_two(a, *size_a);
	else if (*size_a == 3)
		sort_three(a, *size_a);
	else if (*size_a <= 5)
		sort_five(a, size_a, b, size_b);
	else
		sort_radix(a, size_a, b, size_b);
}

int	main(int argc, char **argv)
{
	int	*a;
	int	*b;
	int	size_a;
	int	size_b;

	if (argc < 2)
		return (0);
	a = setup(argc, argv, &size_a);
	if (a == NULL)
		return (1);
	b = malloc(size_a * sizeof(int));
	if (b == NULL)
	{
		free(a);
		return (1);
	}
	size_b = 0;
	sort(a, &size_a, b, &size_b);
	free(a);
	free(b);
	return (0);
}
