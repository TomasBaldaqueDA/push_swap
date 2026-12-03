/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:55:25 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/02 16:11:49 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	ft_bzero(&ps, sizeof(t_ps));
	ps.strat = ADAPTIVE;
	if (!parse(&ps, argc, argv))
		return (0);
	ps.disorder = compute_disorder(&ps.a);
	index_stack(&ps);
	order(&ps);
	print_ops(&ps);
	if (ps.bench != 0)
		print_bench(&ps);
	free_all(&ps);
	return (0);
}
