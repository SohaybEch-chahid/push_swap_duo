/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:26:45 by yahyaoumali       #+#    #+#             */
/*   Updated: 2026/12/06 10:42:16 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	ft_cleanup(t_stack *a, t_stack *b, t_bench *bench,
		t_options *options)
{
	free(bench);
	free(options);
	ft_free_stack(a);
	ft_free_stack(b);
	free(a);
	free(b);
}

static int	ft_check_empty_args(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (!av[i][0])
			return (0);
		i++;
	}
	return (1);
}

static int	ft_error(void)
{
	ft_putstr_fd("Error\n", 2);
	return (1);
}

static int	ft_check_init(t_stack *a, t_stack *b, t_options *options)
{
	if (!a || !b || !options)
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;
	t_options	*options;
	t_list		*node;

	node = NULL;
	if (argc < 2)
		return (0);
	if (!ft_check_empty_args(argc, argv))
		return (ft_error());
	a = ft_create_stack(argc, argv);
	options = ft_calloc(1, sizeof(t_options));
	b = ft_init_stack();
	if (!ft_check_init(a, b, options) || !ft_parse_options_checker(argc, argv))
	{
		ft_cleanup(a, b, NULL, options);
		return (ft_error());
	}
	reading_input(a, b, &node);
	ft_cleanup(a, b, NULL, options);
	return (0);
}
