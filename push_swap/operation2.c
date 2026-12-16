/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:45:15 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 16:46:29 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotateb(t_list **stack, int **ope, int mode)
{
	t_list	*temp;

	if (!(*stack) || ft_lstsize(*stack) < 2)
		return ;
	temp = ft_lstnew(NULL);
	temp->next = (*stack)->next;
	ft_lstadd_back(stack, ft_lstnew((*stack)->content));
	free(*stack);
	*stack = temp->next;
	free(temp);
	*ope[6] += 1;
	if (mode != 0)
		ft_putstr_fd("rb\n", 1);
}

void	rr(t_list **stack1, t_list **stack2, int **ope, int mode)
{
	rotatea(stack1, ope, mode);
	rotateb(stack2, ope, mode);
	*ope[7] += 1;
	if (mode != 0)
		ft_putstr_fd("rr\n", 1);
}

void	reverse_rotatea(t_list **stack, int **ope, int mode)
{
	t_list	*temp;

	if (!(*stack) || ft_lstsize(*stack) < 2)
		return ;
	temp = ft_lstnew(NULL);
	temp->next = stack_index(*stack, ft_lstsize(*stack) - 1);
	ft_lstlast(*stack)->next = *stack;
	*stack = temp->next->next;
	temp->next->next = NULL;
	free(temp);
	*ope[8] += 1;
	if (mode != 0)
		ft_putstr_fd("rra\n", 1);
}

void	reverse_rotateb(t_list **stack, int **ope, int mode)
{
	t_list	*temp;

	if (!(*stack) || ft_lstsize(*stack) < 2)
		return ;
	temp = ft_lstnew(NULL);
	temp->next = stack_index(*stack, ft_lstsize(*stack) - 1);
	ft_lstlast(*stack)->next = *stack;
	*stack = temp->next->next;
	temp->next->next = NULL;
	free(temp);
	*ope[9] += 1;
	if (mode != 0)
		ft_putstr_fd("rrb\n", 1);
}
