/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_operations_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:58:06 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/05 17:19:40 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

void	new_operations(t_list **head, int opeartion)
{
	t_list	*node;

	node = ft_lstnew(opeartion);
	if (!node)
		return ;
	ft_lstadd_back(head, node);
}

int	execute_operations(t_stack *a, t_stack *b, t_list **head)
{
	t_list	*curr;
	int		flg;
	t_list	*next;

	curr = *head;
	flg = 1;
	while (curr)
	{
		if (curr->content == -1)
		{
			flg = 0;
			break ;
		}
		call_op(a, b, curr->content);
		curr = curr->next;
	}
	curr = *head;
	while (curr)
	{
		next = curr->next;
		free(curr);
		curr = next;
	}
	*head = NULL;
	return (flg);
}

void	call_reverse_rotate(t_stack *a, t_stack *b, int content)
{
	if (content == rra)
		reverse_rotate_helper(a);
	else if (content == rrb)
		reverse_rotate_helper(b);
	else if (content == rrr)
	{
		reverse_rotate_helper(a);
		reverse_rotate_helper(b);
	}
}

void	call_op(t_stack *a, t_stack *b, int content)
{
	if (content == sa)
		swap_helper(a);
	else if (content == sb)
		swap_helper(b);
	else if (content == ss)
	{
		swap_helper(a);
		swap_helper(b);
	}
	else if (content == pa)
		push_helper(a, b, pa);
	else if (content == pb)
		push_helper(a, b, pb);
	else if (content == ra)
		rotate_helper(a);
	else if (content == rb)
		rotate_helper(b);
	else if (content == rr)
	{
		rotate_helper(a);
		rotate_helper(b);
	}
	else if (content == rrr || content == rra || content == rrb)
		call_reverse_rotate(a, b, content);
}

void	check_operations(char *s, t_list **head)
{
	if (!ft_strncmp(s, "pa\n", 3))
		new_operations(head, pa);
	else if (!ft_strncmp(s, "pb\n", 3))
		new_operations(head, pb);
	else if (!ft_strncmp(s, "sa\n", 3))
		new_operations(head, sa);
	else if (!ft_strncmp(s, "sb\n", 3))
		new_operations(head, sb);
	else if (!ft_strncmp(s, "ss\n", 3))
		new_operations(head, ss);
	else if (!ft_strncmp(s, "ra\n", 3))
		new_operations(head, ra);
	else if (!ft_strncmp(s, "rb\n", 3))
		new_operations(head, rb);
	else if (!ft_strncmp(s, "rr\n", 3))
		new_operations(head, rr);
	else if (!ft_strncmp(s, "rra\n", 4))
		new_operations(head, rra);
	else if (!ft_strncmp(s, "rrb\n", 4))
		new_operations(head, rrb);
	else if (!ft_strncmp(s, "rrr\n", 4))
		new_operations(head, rrr);
	else
		new_operations(head, -1);
}
