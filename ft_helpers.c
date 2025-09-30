/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_helpers.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: jingyandong <jingyandong@student.codam.      +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/07/04 22:58:19 by jingyandong   #+#    #+#                 */
/*   Updated: 2025/07/08 23:24:55 by jingyandong   ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	issorted(t_stack *s)
{
	int	i;

	i = s->top;
	while (i > 0)
	{
		if (s->arr[i] > s->arr[i - 1])
			return (0);
		i--;
	}
	return (1);
}

int	find_min_idx(t_stack *s)
{
	int	i;
	int	min;
	int	min_i;

	i = s->top - 1;
	min = s->arr[s->top];
	min_i = s->top;
	while (i >= 0)
	{
		if (s->arr[i] < min)
		{
			min_i = i;
			min = s->arr[i];
		}
		i--;
	}
	return (min_i);
}

int	find_max_num(t_stack *a)
{
	int	max;
	int	i;

	max = a->arr[a->top];
	i = 0;
	while (i <= a->top)
	{
		if (max < a->arr[i])
			max = a->arr[i];
		i++;
	}
	return (max);
}
