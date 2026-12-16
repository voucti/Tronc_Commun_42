/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:09:06 by athiery           #+#    #+#             */
/*   Updated: 2026/11/30 15:30:42 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	**last_node;

	if (!lst)
		return (lst);
	last_node = &lst;
	while ((*last_node)->next)
		last_node = &((*last_node)->next);
	return (*last_node);
}
