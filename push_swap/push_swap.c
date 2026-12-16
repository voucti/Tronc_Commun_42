/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:47:56 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 16:49:43 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_ope(int **ope)
{
	int	i;

	i = -1;
	while (i++, i < 11)
	{
		ope[i] = malloc(sizeof(int));
		if (!ope[i])
		{
			free_int(ope);
			return ;
		}
		*ope[i] = 0;
	}
}
/*
void	free_list(t_list **stack)
{
	while (ft_lstsize(*stack) > 0)
		free(stack_index(*stack, ft_lstsize(*stack)));
}
*/

void	free_int(int **ope)
{
	int	i;

	i = -1;
	while (i++, i < 11)
	{
		free(ope[i]);
	}
	free(ope);
}

void	free_char(char **name)
{
	int	i;

	i = -1;
	while (i++, i < 11)
	{
		free(name[i]);
	}
	free(name);
}

void	shift(t_list **stacka, t_list **stackb, int option, int **ope)
{
	double	dorder;

	dorder = stack_disorder(*stacka, 1, ft_lstsize(*stacka));
	if (option % 10 == 1 && dorder != 0)
		tri_selec(stacka, stackb, ope);
	else if (option % 10 == 2 && dorder != 0)
		chunk_based_sort(stacka, stackb, ope);
	else if (option % 10 == 3 && dorder != 0)
		radix(stacka, stackb, ope);
	else if ((option % 10 == 0 || option % 10 == 4) && dorder != 0)
	{
		if (dorder < 0.2)
			tri_selec(stacka, stackb, ope);
		else if (dorder < 0.5)
			chunk_based_sort(stacka, stackb, ope);
		else
			radix(stacka, stackb, ope);
	}
	if (option >= 10)
		print_bench(option, ope, dorder);
	free(*stackb);
	free_int(ope);
	ft_lstclear(stacka);
}

void	push_swap(t_list *stacka, int option)
{
	int		**ope;
	t_list	*stackb;

	stackb = NULL;
	ope = malloc(sizeof(int *) * 11);
	if (!ope)
	{
		ft_lstclear(&stacka);
		return ;
	}
	init_ope(ope);
	if (!ope)
	{
		ft_lstclear(&stacka);
		return ;
	}
	shift(&stacka, &stackb, option, ope);
}
