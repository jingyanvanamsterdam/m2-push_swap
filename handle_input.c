/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   handle_input.c                                     :+:    :+:            */
/*                                                     +:+                    */
/*   By: jingyandong <jingyandong@student.codam.      +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/07/07 14:22:26 by jingyandong   #+#    #+#                 */
/*   Updated: 2025/07/16 13:03:43 by jdong         ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include "libft.h"
#include "push_swap.h"

static int	check_inputs(char **nbr)
{
	int	i;
	int	j;

	i = 0;
	while (nbr[i])
	{
		j = 0;
		if (nbr[i][0] == '-' || nbr[i][0] == '+')
			j++;
		if (!ft_isdigit(nbr[i][j]))
			free_str_exit(nbr);
		while (nbr[i][j])
		{
			if (!ft_isdigit(nbr[i][j]))
				free_str_exit(nbr);
			j++;
		}
		i++;
	}
	return (i);
}

static int	check_unique(int *list, int top)
{
	int	i;
	int	j;

	i = 0;
	while (i < top)
	{
		j = i + 1;
		while (j <= top)
		{
			if (list[i] == list[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static int	*create_list(char **input, int elements)
{
	int	*list;
	int	i;

	i = 0;
	list = (int *)malloc(sizeof(int) * elements);
	if (!list)
		fail_exit(input);
	while (i < elements)
	{
		if (!ft_atoi(input[elements - 1 - i], &list[i]))
		{
			free(list);
			free_str_exit(input);
		}
		i++;
	}
	return (list);
}

static char	**trim_argv(int argc, char **argv)
{
	char	**input;
	char	*nbr;
	int		i;
	int		j;

	input = malloc(sizeof(char *) * argc);
	if (!input)
		fail_exit(0);
	i = argc - 1;
	j = 0;
	while (i > 0)
	{
		nbr = ft_strdup(argv[argc - i]);
		if (!nbr)
			fail_exit(input);
		input[j] = nbr;
		i--;
		j++;
	}
	input[j] = NULL;
	return (input);
}

void	ft_handle_input(int argc, char	**argv, t_stack *a)
{
	char	**input;

	if (argc == 2)
	{
		input = ft_split(argv[1], ' ');
		if (!input)
			free_str_exit(input);
	}
	else
		input = trim_argv(argc, argv);
	a->top = check_inputs(input) - 1;
	a->arr = create_list(input, a->top + 1);
	if (!check_unique(a->arr, a->top))
	{
		free(a->arr);
		free_str_exit(input);
	}
	free_str(input);
}
