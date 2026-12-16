/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:04:04 by athiery           #+#    #+#             */
/*   Updated: 2026/12/15 16:04:05 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrr(t_list **stack1, t_list **stack2, int **ope, int mode)
{
	reverse_rotatea(stack1, ope, mode);
	reverse_rotateb(stack2, ope, mode);
	*ope[10] += 1;
	if (mode != 0)
		ft_putstr_fd("rrr\n", 1);
}

void	ss(t_list **stack1, t_list **stack2, int **ope, int mode)
{
	swapa(stack1, ope, mode);
	swapb(stack2, ope, mode);
	*ope[2] += 1;
	if (mode != 0)
		ft_putstr_fd("ss\n", 1);
}
