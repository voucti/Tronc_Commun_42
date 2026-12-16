/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:01:22 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 17:01:23 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*stack_content(t_list *stack, int i)
{
	t_list	*temp;
	int		*out;
	int		j;

	j = 0;
	temp = ft_lstnew(NULL);
	temp->next = stack;
	while (j++, j < i)
		temp->next = temp->next->next;
	out = temp->next->content;
	free(temp);
	return (out);
}

void	set_stack_pos(t_list **stack)
{
	t_list	*current;
	t_list	*nexts;

	current = *stack;
	while (current)
	{
		current->pos = 0;
		nexts = *stack;
		while (nexts)
		{
			if (*(int *)current->content > *(int *)nexts->content)
				current->pos += 1;
			nexts = nexts->next;
		}
		current = current->next;
	}
}

t_list	*stack_index(t_list *stack, int index)
{
	t_list	**current_node;
	int		i;

	current_node = &stack;
	i = 0;
	while (i++, (*current_node)->next != NULL && i < index)
		current_node = &((*current_node)->next);
	if (i == index)
		return (*current_node);
	return (NULL);
}

t_list	*stack_create(char **input)
{
	t_list	*stack;
	int		i;
	int		*content;

	i = 0;
	stack = NULL;
	while (input[i])
	{
		content = malloc(sizeof(int *));
		*content = ft_atoi(input[i]);
		ft_lstadd_back(&stack, ft_lstnew(content));
		i++;
	}
	return (stack);
}

double	stack_disorder(t_list *stack, int start, double len)
{
	int		j;
	double	miss;
	int		i;

	i = start;
	miss = 0;
	if (len == 1)
		return (0);
	while (i < (len + start))
	{
		j = i + 1;
		while (j <= len)
		{
			if (*stack_content(stack, i) > *stack_content(stack, j))
				miss += 1;
			j++;
		}
		i++;
	}
	return (miss / (len * ((len - 1) / 2)));
}
