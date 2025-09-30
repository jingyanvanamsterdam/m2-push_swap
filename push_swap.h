/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   push_swap.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: jdong <jdong@student.codam.nl>               +#+                     */
/*                                                   +#+                      */
/*   Created: 2025/06/24 13:46:33 by jdong         #+#    #+#                 */
/*   Updated: 2025/07/08 23:23:59 by jingyandong   ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct stack
{
	int	top;
	int	*arr;
}	t_stack;

//Handle input and Error checking and Free Functions
//ft_hanlde_input.c contain several static functins.  
void	ft_handle_input(int argc, char	**argv, t_stack *a);
void	free_str(char **ptr);
void	free_str_exit(char **ptr);
void	fail_exit(char **ptr);
void	fail_list_exit(int *list);
void	fail_stack_exit(int *a, int *b);

//stack_ops.c
//no checking top value; will be check before calling the function.
void	init_stack(t_stack *s, int *list, int top);
void	swap_elements(t_stack *s, char c);
void	push_element(t_stack *s1, t_stack *s2, char c);
void	rotate_stack(t_stack *s, char c);
void	reverse_rotate(t_stack *s, char c);

//hardcoded.c;
void	sort_three(t_stack *s, char c);
void	sort_four(t_stack *a, t_stack *b);
void	sort_five(t_stack *a, t_stack *b);
void	hardcoded(t_stack *a, t_stack *b);

//radix_sort.c
void	sort_arr(int *arr, int top);
void	normalize_stack(t_stack *a, int *copy);
void	recover_stack(t_stack *a, int *copy);
void	bitwise_ops(t_stack *a, t_stack *b);
void	radix_sort(t_stack *a, t_stack *b);

//ft_helpers.c
int		find_max_num(t_stack *a);
int		find_min_idx(t_stack *s);
int		issorted(t_stack *s);

#endif