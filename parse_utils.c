#include "push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= 9 && c <= 13));
}

static int	read_digits(char *s, int *pos, int sign, int *num)
{
	long	n;

	if (s[*pos] < '0' || s[*pos] > '9')
		return (-1);
	n = 0;
	while (s[*pos] >= '0' && s[*pos] <= '9')
	{
		n = n * 10 + (s[*pos] - '0');
		if (n * sign > INT_MAX || n * sign < INT_MIN)
			return (-1);
		(*pos)++;
	}
	if (s[*pos] != '\0' && !is_space(s[*pos]))
		return (-1);
	*num = (int)(n * sign);
	return (1);
}

int	read_number(char *s, int *pos, int *num)
{
	int	sign;

	while (is_space(s[*pos]))
		(*pos)++;
	if (s[*pos] == '\0')
		return (0);
	sign = 1;
	if (s[*pos] == '-' || s[*pos] == '+')
	{
		if (s[*pos] == '-')
			sign = -1;
		(*pos)++;
	}
	return (read_digits(s, pos, sign, num));
}
