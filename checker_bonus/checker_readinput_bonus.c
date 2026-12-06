/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_readinput_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:11:53 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/06 10:24:58 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static char	*return_line(void)
{
	return (get_next_line(0));
}

void	reading_input(t_stack *a, t_stack *b, t_list **head)
{
	char	*s;

	s = return_line();
	while (s)
	{
		check_operations(s, head);
		free(s);
		s = return_line();
	}
	if (!execute_operations(a, b, head))
	{
		ft_printf("Error\n");
		return ;
	}
	if (ft_disorder(a) != 0.0 || b->length > 0)
		ft_printf("KO\n");
	else
		ft_printf("OK\n");
}
