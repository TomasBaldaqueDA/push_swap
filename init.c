/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 16:44:21 by jose-fgu          #+#    #+#             */
/*   Updated: 2026/12/03 16:00:26 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ab_stack(t_ps *ps, int cap)
{
	ps->a.arr = malloc(cap * sizeof(int));
	if (ps->a.arr == NULL)
		error_exit(ps);
	ps->b.arr = malloc(cap * sizeof(int));
	if (ps->b.arr == NULL)
		error_exit(ps);
	ps->a.cap = cap;
	ps->b.cap = cap;
	ps->a.len = 0;
	ps->b.len = 0;
}

int	dupe_check(t_stack *s)
{
	int	i;
	int	j;

	i = 0;
	while (i < s->len)
	{
		j = i + 1;
		while (j < s->len)
		{
			if (s->arr[i] == s->arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
