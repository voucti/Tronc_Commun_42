/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:09:34 by athiery           #+#    #+#             */
/*   Updated: 2026/11/30 15:31:13 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_lstsize(t_list *lst)
{
	t_list			*temp;
	int				length;

	if (!lst)
		return (0);
	temp = ft_lstnew(NULL);
	temp->next = lst;
	length = 0;
	while (temp->next)
	{
		temp->next = temp->next->next;
		length++;
	}
	free(temp);
	return (length);
}
