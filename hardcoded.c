/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   hardcoded.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: jingyandong <jingyandong@student.codam.      +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/07/03 11:05:20 by jingyandong   #+#    #+#                 */
/*   Updated: 2025/07/16 13:03:19 by jdong         ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *s, char c)
{
	int	a;
	int	b;
	int	z;

	a = s->arr[s->top];
	b = s->arr[s->top - 1];
	z = s->arr[s->top - 2];
	if (issorted(s))
		return ;
	if (a < b && a < z)
	{
		swap_elements(s, c);
		rotate_stack(s, c);
	}
	else if (a < b && a > z)
		reverse_rotate(s, c);
	else if (a > b && b < z && a < z)
		swap_elements(s, c);
	else if (a > b && b < z && a > z)
		rotate_stack(s, c);
	else if (a > b && b > z)
	{
		swap_elements(s, c);
		reverse_rotate(s, c);
	}
}

void	sort_four(t_stack *a, t_stack *b)
{
	int	min_idx;

	min_idx = find_min_idx(a);
	if (issorted(a))
		return ;
	if (min_idx == 2)
		rotate_stack(a, 'a');
	else if (min_idx == 1)
	{
		rotate_stack(a, 'a');
		rotate_stack(a, 'a');
	}
	else if (min_idx == 0)
		reverse_rotate(a, 'a');
	push_element(a, b, 'b');
	sort_three(a, 'a');
	push_element(b, a, 'a');
}

void	sort_five(t_stack *a, t_stack *b)
{
	int	min_idx;

	min_idx = find_min_idx(a);
	if (issorted(a))
		return ;
	if (min_idx == 3)
		rotate_stack(a, 'a');
	else if (min_idx == 2)
	{
		rotate_stack(a, 'a');
		rotate_stack(a, 'a');
	}
	else if (min_idx == 1)
	{
		reverse_rotate(a, 'a');
		reverse_rotate(a, 'a');
	}
	else if (min_idx == 0)
		reverse_rotate(a, 'a');
	push_element(a, b, 'b');
	sort_four(a, b);
	push_element(b, a, 'a');
}

void	hardcoded(t_stack *a, t_stack *b)
{
	int	top;

	top = a->top;
	if (top == 1)
		return (swap_elements(a, 'a'));
	if (top == 2)
		return (sort_three(a, 'a'));
	if (top == 3)
		return (sort_four(a, b));
	if (top == 4)
		return (sort_five(a, b));
}
