/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg_onn.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:00:44 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 17:00:46 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_find(t_list *stack, int find)
{
	t_list	*temp;
	int		i;

	i = 1;
	temp = ft_lstnew(NULL);
	temp->next = stack;
	while (*((int *)(temp->next->content)) != find)
	{
		temp->next = temp->next->next;
		i++;
	}
	free(temp);
	return (i);
}

int	find_min(t_list *stack, int range)
{
	int	min;
	int	i;

	i = 1;
	min = *stack_content(stack, i);
	while (i < range + 1)
	{
		if (*stack_content(stack, i) < min)
			min = *stack_content(stack, i);
		i++;
	}
	return (min);
}

void	tri_selec(t_list **stacka, t_list **stackb, int **ope)
{
	int	min;
	int	pos;

	while (ft_lstsize(*stacka) > 0)
	{
		min = find_min(*stacka, ft_lstsize(*stacka));
		pos = stack_find(*stacka, min);
		if (pos > ft_lstsize(*stacka) / 2)
		{
			while (*stack_content(*stacka, 0) != min)
				reverse_rotatea(stacka, ope, 1);
		}
		else
		{
			while (*stack_content(*stacka, 0) != min)
				rotatea(stacka, ope, 1);
		}
		pushb(stacka, stackb, ope, 1);
	}
	while (ft_lstsize(*stackb) > 0)
		pusha(stackb, stacka, ope, 1);
}
