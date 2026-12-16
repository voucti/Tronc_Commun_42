/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg_medium.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:01:02 by athiery           #+#    #+#             */
/*   Updated: 2026/12/14 15:25:12 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_nearest_sqrt(int nb)
{
	int	nb_test;

	nb_test = 1;
	while (nb_test < 463401)
	{
		while ((nb_test * nb_test) <= nb)
			nb_test++;
		return (nb_test - 1);
	}
	return (0);
}

void	chunk_based_sort(t_list **stack_a, t_list **stack_b, int **ope)
{
	int	range;

	range = find_nearest_sqrt(ft_lstsize(*stack_a));
	set_stack_pos(stack_a);
	while (ft_lstsize(*stack_a) > 0)
	{
		set_stack_pos(stack_a);
		while ((*stack_a)->pos > range - 1)
		{
			rotatea(stack_a, ope, 1);
			set_stack_pos(stack_a);
		}
		pushb(stack_a, stack_b, ope, 1);
		set_stack_pos(stack_a);
	}
	while (ft_lstsize(*stack_b) > 0)
		pusha(stack_b, stack_a, ope, 1);
	tri_selec(stack_a, stack_b, ope);
}
