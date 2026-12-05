/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 20:28:20 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/05 18:16:49 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	count_pos_three_number(t_stack *stack_A, int *larger_pos,
		int *smaller_pos)
{
	int		i;
	t_list	*curr;

	*smaller_pos = 0;
	*larger_pos = 0;
	i = 0;
	curr = stack_A->head;
	while (i < stack_A->length)
	{
		if (curr->index == 0)
			*smaller_pos = i;
		if (curr->index == 2)
			*larger_pos = i;
		i++;
		curr = curr->next;
	}
}

void	sort_three_numbers(t_stack *stack_A, t_bench *bench_vr)
{
	int	smaller_pos;
	int	larger_pos;

	count_pos_three_number(stack_A, &larger_pos, &smaller_pos);
	if (larger_pos == 2)
		swap_a(stack_A, bench_vr);
	else if (larger_pos == 0 && smaller_pos == 1)
		rotate_a(stack_A, bench_vr);
	else if (larger_pos == 0 && smaller_pos == 2)
	{
		rotate_a(stack_A, bench_vr);
		swap_a(stack_A, bench_vr);
	}
	else if (larger_pos == 1 && smaller_pos == 0)
	{
		reverse_rotate_a(stack_A, bench_vr);
		swap_a(stack_A, bench_vr);
	}
	else if (larger_pos == 1 && smaller_pos == 2)
		reverse_rotate_a(stack_A, bench_vr);
}

void	ft_sort(t_stack *stack_A, t_stack *stack_B, t_bench *bench_vr,
		t_options *options)
{
	if (options->simple)
		selection_sort(stack_A, stack_B, bench_vr);
	else if (options->medium)
		chunk_sort(stack_A, stack_B, bench_vr);
	else if (options->complex)
		radix_sort(stack_A, stack_B, bench_vr, 0);
	else
		ft_sort_adaptive(stack_A, stack_B, bench_vr);
}
