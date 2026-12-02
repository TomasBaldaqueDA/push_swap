/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:00:42 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/02 16:17:52 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_ops(t_ps *ps, int *counts)
{
	t_op	*aux;
	int		total;

	total = 0;
	aux = ps->ops;
	while (aux != NULL)
	{
		counts[aux->mov]++;
		total++;
		aux = aux->next;
	}
	return (total);
}

static void	print_line_sp(int *counts)
{
	ft_putstr_fd("[bench] sa:  ", 2);
	ft_putnbr_fd(counts[SA], 2);
	ft_putstr_fd("  sb:  ", 2);
	ft_putnbr_fd(counts[SB], 2);
	ft_putstr_fd("  ss:  ", 2);
	ft_putnbr_fd(counts[SS], 2);
	ft_putstr_fd("  pa:  ", 2);
	ft_putnbr_fd(counts[PA], 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(counts[PB], 2);
	ft_putchar_fd('\n', 2);
}

static void	print_line_rot(int *counts)
{
	ft_putstr_fd("[bench] ra:  ", 2);
	ft_putnbr_fd(counts[RA], 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(counts[RB], 2);
	ft_putstr_fd("  rr:  ", 2);
	ft_putnbr_fd(counts[RR], 2);
	ft_putstr_fd("  rra:  ", 2);
	ft_putnbr_fd(counts[RRA], 2);
	ft_putstr_fd("  rrb:  ", 2);
	ft_putnbr_fd(counts[RRB], 2);
	ft_putstr_fd("  rrr:  ", 2);
	ft_putnbr_fd(counts[RRR], 2);
	ft_putchar_fd('\n', 2);
}

static void	print_percent(double value)
{
	int	n;

	n = (int)(value * 10000 + 0.5);
	ft_putnbr_fd(n / 100, 2);
	ft_putchar_fd('.', 2);
	if (n % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(n % 100, 2);
	ft_putchar_fd('%', 2);
}

void	print_bench(t_ps *ps)
{
	int	counts[11];
	int	total;

	ft_bzero(counts, sizeof(counts));
	total = count_ops(ps, counts);
	ft_putstr_fd("[bench] disorder: ", 2);
	print_percent(ps->disorder);
	ft_putchar_fd('\n', 2);
	//strat_print(ps);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total, 2);
	ft_putchar_fd('\n', 2);
	print_line_sp(counts);
	print_line_rot(counts);
}
