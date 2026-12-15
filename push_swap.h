#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

void	sa(int *a, int size_a);
void	sb(int *b, int size_b);
void	ss(int *a, int size_a, int *b, int size_b);

void	pa(int *a, int *size_a, int *b, int *size_b);
void	pb(int *a, int *size_a, int *b, int *size_b);

void	ra(int *a, int size_a);
void	rb(int *b, int size_b);
void	rr(int *a, int size_a, int *b, int size_b);

void	rra(int *a, int size_a);
void	rrb(int *b, int size_b);
void	rrr(int *a, int size_a, int *b, int size_b);

int		read_number(char *s, int *pos, int *num);
int		*parse_args(int argc, char **argv, int *size);
int		*index_array(int *a, int size);
int		is_sorted(int *a, int size);

void	sort_two(int *a, int size_a);
void	sort_three(int *a, int size_a);
void	sort_five(int *a, int *size_a, int *b, int *size_b);
void	sort_radix(int *a, int *size_a, int *b, int *size_b);

#endif
