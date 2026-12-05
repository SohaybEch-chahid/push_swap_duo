/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:26:45 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/05 14:09:58 by yahyaoumali      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int main(int argc, char **argv)
{
    t_stack		*a;
	t_stack		*b;
	t_options	*options;
    t_list      *node;

    node = NULL;
	a = ft_create_stack(argc, argv);
	if (!a)
    {
		ft_putstr_fd("Error\n", 2);
        return (1);
    }
	options = ft_calloc(1, sizeof(t_options));
	b = ft_init_stack();
    if (!options || !b || !ft_parse_options(argc, argv, options))
	{
		ft_putstr_fd("Error\n", 2);
	//	ft_cleanup(a, b, NULL, options);
        return(1);
	}

  reading_input(a,b,&node);
    return (0);
}