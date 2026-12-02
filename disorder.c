/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:02:47 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/02 16:10:33 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *s)
{
	int		i;
	int		j;
	double	count;

	count = 0;
	i = 0;
	if (s->len < 2)
		return (0);
	while (i < s->len)
	{
		j = i + 1;
		while (j < s->len)
		{
			if (s->arr[i] > s->arr[j])
				count++;
			j++;
		}
		i++;
	}
	return (count / (s->len * (s->len - 1) / 2));
}
