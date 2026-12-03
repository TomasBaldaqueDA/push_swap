/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: toafonso <toafonso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:29:24 by toafonso          #+#    #+#             */
/*   Updated: 2026/12/03 16:16:47 by toafonso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_split(char **arr)
{
	int	i;

	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static void	spaces_to_blank(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if ((s[i] >= 9 && s[i] <= 13))
			s[i] = ' ';
		i++;
	}
}

int	count_numbers(int argc, char **argv, int start)
{
	int		i;
	int		j;
	int		total;
	char	**arr;

	i = start;
	total = 0;
	while (i < argc)
	{
		spaces_to_blank(argv[i]);
		arr = ft_split(argv[i], ' ');
		if (arr == NULL)
			return (-1);
		j = 0;
		while (arr[j] != NULL)
			j++;
		free_split(arr);
		if (j == 0)
			return (-1);
		total = total + j;
		i++;
	}
	return (total);
}

static void	fill_from_arg(t_ps *ps, char *arg, int *k)
{
	char	**arr;
	int		j;
	int		n;

	arr = ft_split(arg, ' ');
	if (arr == NULL)
		error_exit(ps);
	j = 0;
	while (arr[j] != NULL)
	{
		if (atoi_safe(arr[j], &n) == 0)
		{
			free_split(arr);
			error_exit(ps);
		}
		ps->a.arr[*k] = n;
		(*k)++;
		j++;
	}
	free_split(arr);
}

void	stack_filler(t_ps *ps, int argc, char **argv, int start)
{
	int	i;
	int	k;

	i = start;
	k = 0;
	while (i < argc)
	{
		fill_from_arg(ps, argv[i], &k);
		i++;
	}
	ps->a.len = k;
}
