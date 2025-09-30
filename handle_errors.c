/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   handle_errors.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: jingyandong <jingyandong@student.codam.      +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/07/07 14:08:04 by jingyandong   #+#    #+#                 */
/*   Updated: 2025/07/08 23:28:37 by jingyandong   ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "push_swap.h"

void	free_str(char **ptr)
{
	int	i;

	i = 0;
	while (ptr[i])
		free(ptr[i++]);
	free(ptr);
}

void	free_str_exit(char **ptr)
{
	if (ptr)
		free_str(ptr);
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

void	fail_exit(char **ptr)
{
	if (ptr)
		free_str(ptr);
	write(2, "Failure\n", 8);
	exit(EXIT_FAILURE);
}

void	fail_list_exit(int *list)
{
	if (list)
		free(list);
	write(2, "Failure\n", 8);
	exit(EXIT_FAILURE);
}

void	fail_stack_exit(int *a, int *b)
{
	if (a)
		free(a);
	if (b)
		free(b);
	write(2, "Failure\n", 8);
	exit(EXIT_FAILURE);
}
