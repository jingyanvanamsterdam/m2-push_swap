/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   radix_sort.c                                       :+:    :+:            */
/*                                                     +:+                    */
/*   By: jingyandong <jingyandong@student.codam.      +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/07/04 22:57:27 by jingyandong   #+#    #+#                 */
/*   Updated: 2025/07/08 23:31:15 by jingyandong   ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "push_swap.h"

void	sort_arr(int *arr, int top)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < top)
	{
		j = i + 1;
		while (j <= top)
		{
			if (arr[j] < arr[i])
			{
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
			j++;
		}
		i++;
	}
}

void	normalize_stack(t_stack *a, int *copy)
{
	int	i;
	int	j;
	int	top;

	i = 0;
	top = a->top;
	while (i <= top)
	{
		j = 0;
		while (j <= top)
		{
			if (a->arr[i] == copy[j])
			{
				a->arr[i] = j;
				break ;
			}
			j++;
		}
		i++;
	}
}

void	recover_stack(t_stack *a, int *copy)
{
	int	idx;
	int	top;

	top = a->top;
	while (top >= 0)
	{
		idx = a->arr[top];
		a->arr[top] = copy[idx];
		top--;
	}
}

void	bitwise_ops(t_stack *a, t_stack *b)
{
	int	max;
	int	bits;
	int	steps;
	int	n;

	max = find_max_num(a);
	bits = 0;
	n = 0;
	while ((max >> bits) != 0)
		bits++;
	while (n < bits)
	{
		steps = a->top + 1;
		while (steps > 0)
		{
			if (((a->arr[a->top] >> n) & 1) == 0)
				push_element(a, b, 'b');
			else
				rotate_stack(a, 'a');
			steps--;
		}
		while (b->top > -1)
			push_element(b, a, 'a');
		n++;
	}
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	*copy_arr;
	int	size;

	size = a->top + 1;
	copy_arr = (int *)malloc(sizeof(int) * size);
	if (!copy_arr)
		fail_stack_exit(a->arr, b->arr);
	while (--size >= 0)
		copy_arr[size] = a->arr[size];
	sort_arr(copy_arr, a->top);
	normalize_stack(a, copy_arr);
	bitwise_ops(a, b);
	recover_stack(a, copy_arr);
	free(copy_arr);
}
