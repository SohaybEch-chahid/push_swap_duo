/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 12:29:17 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/05 14:16:53 by yahyaoumali      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
#define CHECKER_BONUS_H
# include "../push_swap.h"
# include "../ft_printf/ft_printf.h"
# include "../get_next_line/get_next_line.h"
void new_operations(t_list **head, int opeartion);
int execute_operations(t_stack *a,t_stack *b,t_list **head);
void call_reverse_rotate(t_stack *a,t_stack *b,int content);
void call_op(t_stack *a,t_stack *b,int content);
void check_operations(char *s, t_list **head);
void reading_input(t_stack *a,t_stack *b, t_list **head);

#endif