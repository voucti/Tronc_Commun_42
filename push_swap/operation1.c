/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation1.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:42:19 by athiery           #+#    #+#             */
/*   Updated: 2026/12/15 16:05:17 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swapa(t_list **stack, int **ope, int mode)
{
	t_list	*temp;

	if (ft_lstsize(*stack) < 2)
		return ;
	temp = ft_lstnew(NULL);
	temp->next = (*stack)->next;
	(*stack)->next = temp->next->next;
	temp->next->next = *stack;
	*stack = temp->next;
	*ope[0] += 1;
	free(temp);
	if (mode != 0)
		ft_putstr_fd("sa\n", 1);
}

void	swapb(t_list **stack, int **ope, int mode)
{
	t_list	*temp;

	if (ft_lstsize(*stack) < 2)
		return ;
	temp = ft_lstnew(NULL);
	temp->next = (*stack)->next;
	(*stack)->next = temp->next->next;
	temp->next->next = *stack;
	*stack = temp->next;
	*ope[1] += 1;
	free(temp);
	if (mode != 0)
		ft_putstr_fd("sb\n", 1);
}

void	pusha(t_list **stack1, t_list **stack2, int **ope, int mode)
{
	t_list	*temp;

	if (!(*stack1))
		return ;
	temp = ft_lstnew(NULL);
	temp->next = (*stack1)->next;
	if (!(*stack2))
		*stack2 = ft_lstnew((*stack1)->content);
	else
		ft_lstadd_front(stack2, ft_lstnew((*stack1)->content));
	free(*stack1);
	(*stack1) = NULL;
	if (temp->next)
		*stack1 = temp->next;
	free(temp);
	*ope[3] += 1;
	if (mode != 0)
		ft_putstr_fd("pa\n", 1);
}

void	pushb(t_list **stack1, t_list **stack2, int **ope, int mode)
{
	t_list	*temp;

	if (!(*stack1))
		return ;
	temp = ft_lstnew(NULL);
	temp->next = (*stack1)->next;
	if (!(*stack2))
		*stack2 = ft_lstnew((*stack1)->content);
	else
		ft_lstadd_front(stack2, ft_lstnew((*stack1)->content));
	free(*stack1);
	(*stack1) = NULL;
	if (temp->next)
		*stack1 = temp->next;
	free(temp);
	*ope[4] += 1;
	if (mode != 0)
		ft_putstr_fd("pb\n", 1);
}

void	rotatea(t_list **stack, int **ope, int mode)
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
	*ope[5] += 1;
	if (mode != 0)
		ft_putstr_fd("ra\n", 1);
}
