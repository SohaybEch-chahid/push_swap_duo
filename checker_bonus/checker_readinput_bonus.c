/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_readinput_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:11:53 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/05 14:13:37 by yahyaoumali      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

char *return_line()
{
    return (get_next_line(0));
}


void reading_input(t_stack *a,t_stack *b, t_list **head)
{
    char *s;

    s = return_line();
    while(s)
    {
        check_operations(s,head);
     s =return_line();
    }
    if(!execute_operations(a,b,head))
    {
        ft_printf("ERROR\n");
        return;
    }
    if(ft_disorder(a)==0.0){
        ft_printf("OK\n");
    }else{
    ft_printf("KO\n");
    }
}