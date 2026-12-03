/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   order.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:56:45 by jose-fgu          #+#    #+#             */
/*   Updated: 2026/12/03 10:44:57 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	st_picker(t_ps *ps)
{
	if (ps->strat != ADAPTIVE)
		ps->used = ps->strat;
	else
	{
		if (ps->disorder < 0.2)
			ps->used = SIMPLE;
		else if (ps->disorder < 0.5)
			ps->used = MEDIUM;
		else
			ps->used = COMPLEX;
	}
}

void	order(t_ps *ps)
{
	st_picker(ps);
	if (is_sorted(&ps->a))
		return ;
	if (ps->strat == ADAPTIVE && ps->a.len <= 5)
	{
		sort_small(ps);
		return ;
	}
	if (ps->used == SIMPLE)
		simple_strat(ps);
	else if (ps->used == MEDIUM)
		medium_strat(ps);
	else if (ps->used == COMPLEX)
		complex_strat(ps);
}
