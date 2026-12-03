/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:30:28 by jose-fgu          #+#    #+#             */
/*   Updated: 2026/12/03 10:22:45 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	bucket_move(t_ps *ps, int buck)
{
	int	limit;

	limit = buck;
	while (ps->a.len > 0)
	{
		while (ps->b.len < limit && ps->a.len != 0)
		{
			if (ps->a.arr[0] < limit)
			{
				do_op(ps, PB);
				if (ps->b.arr[0] < limit - buck / 2)
					do_op(ps, RB);
			}
			else
				do_op(ps, RA);
		}
		limit = limit + buck;
	}
}

static void	buck_sort(t_ps *ps)
{
	int	pos_max;

	while (ps->b.len != 0)
	{
		pos_max = find_imax(&ps->b);
		if (pos_max <= ps->b.len / 2)
		{
			while (pos_max > 0)
			{
				do_op(ps, RB);
				pos_max--;
			}
		}
		else
		{
			pos_max = ps->b.len - pos_max;
			while (pos_max > 0)
			{
				do_op(ps, RRB);
				pos_max--;
			}
		}
		do_op(ps, PA);
	}
}

void	medium_strat(t_ps *ps)
{
	int	buck;

	buck = 2 * sq_rt(ps->a.len);
	bucket_move(ps, buck);
	buck_sort(ps);
}
