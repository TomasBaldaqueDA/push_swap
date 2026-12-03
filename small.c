/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:36:31 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/03 10:47:09 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_ps *ps)
{
	int	pos_max;

	pos_max = find_imax(&ps->a);
	if (pos_max == 0)
		do_op(ps, RA);
	else if (pos_max == 1)
		do_op(ps, RRA);
	if (ps->a.arr[0] > ps->a.arr[1])
		do_op(ps, SA);
}

static void	min_to_top(t_ps *ps)
{
	int	pos;

	pos = find_imin(&ps->a);
	if (pos <= ps->a.len / 2)
	{
		while (pos > 0)
		{
			do_op(ps, RA);
			pos--;
		}
	}
	else
	{
		while (pos < ps->a.len)
		{
			do_op(ps, RRA);
			pos++;
		}
	}
}

static void	sort_five(t_ps *ps)
{
	while (ps->a.len > 3)
	{
		min_to_top(ps);
		do_op(ps, PB);
	}
	sort_three(ps);
	while (ps->b.len > 0)
		do_op(ps, PA);
}

void	sort_small(t_ps *ps)
{
	if (ps->a.len == 2)
		do_op(ps, SA);
	else if (ps->a.len == 3)
		sort_three(ps);
	else
		sort_five(ps);
}
