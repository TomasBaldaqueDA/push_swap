/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-fgu <jose-fgu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 22:49:22 by jose-fgu          #+#    #+#             */
/*   Updated: 2026/12/03 01:02:44 by jose-fgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	bit_number(int numb)
{
	int	i;

	i = 0;
	while (numb != 0)
	{
		numb = numb / 2;
		// é o mesmo que 	numb >> 1; anda 1 bit para a direita
		i++;
	}
	return (i);
}

static void	rad_pass(t_ps *ps, int bit_n, int alen)
{
	while (alen > 0)
	{
		if ((ps->a.arr[0] >> bit_n & 1) == 0) //anda bit_n vezes para a direita "& 1" isola o ultimo bit
			do_op(ps, PB);
		else
			do_op(ps, RA);
		alen--;
	}
	while (ps->b.len != 0)
		do_op(ps, PA);
}

void	complex_strat(t_ps *ps)
{
	int	bit_n;
	int	alen;
	int	c;

	c = 0;
	alen = ps->a.len;
	bit_n = bit_number(alen - 1);
	while (c < bit_n)
	{
		rad_pass(ps, c, alen);
		c++;
	}
}
