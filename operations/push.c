/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:56:46 by youmali           #+#    #+#             */
/*   Updated: 2026/12/05 12:58:42 by yahyaoumali      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push_helper(t_stack *stackA, t_stack *stackB, int flg )
{
	t_list	*node;

   if(flg == pa)
   {
	node = pop(stackA);
	push(stackB, node);
   }else{
	node = pop(stackB);
	push(stackA, node);
   }
	
}
void	push_a(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	t_list	*node;

	node = pop(stackB);
	push(stackA, node);
	ft_putstr_fd("pa\n", 1);
	if (!benvar)
		return ;
	benvar->op[pa]++;
	benvar->total_ops++;
}

void	push_b(t_stack *stackA, t_stack *stackB, t_bench *benvar)
{
	t_list	*node;

	node = pop(stackA);
	push(stackB, node);
	ft_putstr_fd("pb\n", 1);
	if (!benvar)
		return ;
	benvar->op[pb]++;
	benvar->total_ops++;
}
