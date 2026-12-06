/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yahyaoumali <yahyaoumali@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 01:05:45 by sech-cha          #+#    #+#             */
/*   Updated: 2026/12/06 10:52:58 by sech-cha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	ft_error(void)
{
	ft_putstr_fd("Error\n", 2);
	return (1);
}

static int	ft_init_bench(t_stack *a, t_bench **bench, t_options *options)
{
	if (options->bench)
	{
		*bench = bench_init(a, options);
		if (!*bench)
			return (0);
	}
	return (1);
}

static void	ft_sort_stack(t_stack *a, t_stack *b, t_bench *bench,
		t_options *options)
{
	assign_index(a);
	if (a->length < 4 && ft_disorder(a) != 0.0)
		sort_three_numbers(a, bench);
	if (ft_disorder(a) != 0.0)
		ft_sort(a, b, bench, options);
	if (options->bench)
		print_bench(bench);
}

int	main(int argc, char **argv)
{
	t_stack		*a;
	t_stack		*b;
	t_bench		*bench;
	t_options	*options;

	if (argc <= 1)
		return (0);
	a = ft_create_stack(argc, argv);
	options = ft_calloc(1, sizeof(t_options));
	b = ft_init_stack();
	bench = NULL;
	if (!a || !b || !options || !ft_parse_options(argc, argv, options))
	{
		ft_cleanup(a, b, NULL, options);
		return (ft_error());
	}
	assign_index(a);
	if (!ft_init_bench(a, &bench, options))
	{
		ft_cleanup(a, b, NULL, options);
		return (ft_error());
	}
	ft_sort_stack(a, b, bench, options);
	ft_cleanup(a, b, bench, options);
	return (0);
}
