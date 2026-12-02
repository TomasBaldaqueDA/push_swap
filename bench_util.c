/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_util.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jose-fgu <jose-fgu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 23:32:21 by jose-fgu          #+#    #+#             */
/*   Updated: 2026/12/02 23:53:24 by jose-fgu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	strat_print(t_ps *ps)
{
	char	*strat[4];
	char	*comp[4];

	strat[SIMPLE] = "Simple";
	comp[SIMPLE] = "O(n^2)";
	strat[MEDIUM] = "Medium";
	comp[MEDIUM] = "O(n√n)"; //copiei o V do subject, pode dar erro de norma
	strat[COMPLEX] = "Complex";
	comp[COMPLEX] = "O(n log n)";
	strat[ADAPTIVE] = "Adaptive";
	comp[ADAPTIVE] = NULL;
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(strat[ps->strat], 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(comp[ps->used], 2);
	ft_putchar_fd('\n', 2);
}
