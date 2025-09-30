/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   stack_ops.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: jdong <jdong@student.codam.nl>               +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/06/24 17:10:58 by jdong         #+#    #+#                 */
/*   Updated: 2025/07/08 23:25:48 by jingyandong   ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	init_stack(t_stack *s, int *list, int top)
{
	s->top = top;
	s->arr = list;
}

void	swap_elements(t_stack *s, char c)
{
	int	temp;
	int	top;

	top = s->top;
	temp = s->arr[top];
	s->arr[top] = s->arr[top - 1];
	s->arr[top - 1] = temp;
	if (c == 'a')
		write(1, "sa\n", 3);
	else
		write(1, "sb\n", 3);
}

void	push_element(t_stack *s1, t_stack *s2, char c)
{
	s2->top++;
	s2->arr[s2->top] = s1->arr[s1->top];
	s1->top--;
	if (c == 'b')
		write(1, "pb\n", 3);
	else
		write(1, "pa\n", 3);
}

void	rotate_stack(t_stack *s, char c)
{
	int	i;
	int	temp;

	i = s->top;
	temp = s->arr[i];
	while (i > 0)
	{
		s->arr[i] = s->arr[i - 1];
		i--;
	}
	s->arr[i] = temp;
	if (c == 'a')
		write(1, "ra\n", 3);
	else
		write(1, "rb\n", 3);
}

void	reverse_rotate(t_stack *s, char c)
{
	int	i;
	int	temp;

	i = 0;
	temp = s->arr[0];
	while (i < s->top)
	{
		s->arr[i] = s->arr[i + 1];
		i++;
	}
	s->arr[i] = temp;
	if (c == 'a')
		write(1, "rra\n", 4);
	else
		write(1, "rrb\n", 4);
}
