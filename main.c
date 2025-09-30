/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.c                                             :+:    :+:            */
/*                                                     +:+                    */
/*   By: jdong <jdong@student.codam.nl>               +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/06/24 13:17:53 by jdong         #+#    #+#                 */
/*   Updated: 2025/07/16 15:09:40 by jdong         ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "libft.h"
#include "push_swap.h"

static void	push_swap(t_stack *a, t_stack *b)
{
	if (issorted(a) || a->top == 0)
		return ;
	else if (a->top < 5)
		hardcoded(a, b);
	else
		radix_sort(a, b);
}

int	main(int argc, char **argv)
{
	int		*list_b;
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	ft_handle_input(argc, argv, &a);
	list_b = (int *)malloc(sizeof(int) * (a.top + 1));
	if (!list_b)
		fail_list_exit(a.arr);
	init_stack(&b, list_b, -1);
	push_swap(&a, &b);
	return (free(a.arr), free(list_b), 0);
}
