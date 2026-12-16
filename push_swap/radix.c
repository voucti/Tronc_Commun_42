/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:57:24 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 14:38:06 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bytes(int size)
{
	int	max;
	int	bytes;

	max = size - 1;
	bytes = 0;
	while ((max >> bytes) != 0)
		bytes++;
	return (bytes);
}

void	radix(t_list **stack_a, t_list **stack_b, int **ope)
{
	int	size;
	int	bytes;
	int	i;
	int	j;

	size = ft_lstsize(*stack_a);
	bytes = max_bytes(size);
	i = 0;
	while (i < bytes && stack_disorder(*stack_a, 1, size) != 0)
	{
		set_stack_pos(stack_a);
		j = 0;
		while (j < size)
		{
			if ((((*stack_a)->pos >> i) & 1) == 0)
				pushb(stack_a, stack_b, ope, 1);
			else
				rotatea(stack_a, ope, 1);
			j++;
		}
		while (ft_lstsize(*stack_b) > 0)
			pusha(stack_b, stack_a, ope, 1);
		i++;
	}
}
