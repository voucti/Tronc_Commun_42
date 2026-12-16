/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:06:31 by athiery           #+#    #+#             */
/*   Updated: 2026/12/15 16:18:57 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	test_ope(char *line, t_list **stacka, t_list **stackb, int **ope)
{
	if (ft_strnstr(line, "sa\n", 3) && line[3] == '\0')
		return (swapa(stacka, ope, 0), 1);
	else if (ft_strnstr(line, "sb\n", 3) && line[3] == '\0')
		return (swapb(stackb, ope, 0), 1);
	else if (ft_strnstr(line, "ss\n", 3) && line[3] == '\0')
		return (ss(stacka, stackb, ope, 0), 1);
	else if (ft_strnstr(line, "pa\n", 3) && line[3] == '\0')
		return (pusha(stackb, stacka, ope, 0), 1);
	else if (ft_strnstr(line, "pb\n", 3) && line[3] == '\0')
		return (pushb(stacka, stackb, ope, 0), 1);
	else if (ft_strnstr(line, "ra\n", 3) && line[3] == '\0')
		return (rotatea(stacka, ope, 0), 1);
	else if (ft_strnstr(line, "rb\n", 3) && line[3] == '\0')
		return (rotateb(stackb, ope, 0), 1);
	else if (ft_strnstr(line, "rr\n", 3) && line[3] == '\0')
		return (rr(stacka, stackb, ope, 0), 1);
	else if (ft_strnstr(line, "rra\n", 4) && line[4] == '\0')
		return (reverse_rotatea(stacka, ope, 0), 1);
	else if (ft_strnstr(line, "rrb\n", 4) && line[4] == '\0')
		return (reverse_rotateb(stackb, ope, 0), 1);
	else if (ft_strnstr(line, "rrr\n", 4) && line[4] == '\0')
		return (rrr(stacka, stackb, ope, 0), 1);
	else
		return (0);
}

void	checker(t_list *stacka, int **ope)
{
	char	*line;
	t_list	*stackb;

	stackb = NULL;
	line = get_next_line(0);
	while (line != NULL)
	{
		if (!test_ope(line, &stacka, &stackb, ope))
		{
			ft_putstr_fd("Error\n", 2);
			free(line);
			ft_lstclear(&stacka);
			ft_lstclear(&stackb);
			return ;
		}
		free(line);
		line = get_next_line(0);
	}
	if (stack_disorder(stacka, 1, ft_lstsize(stacka))
		== 0 && ft_lstsize(stackb) == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	ft_lstclear(&stacka);
	ft_lstclear(&stackb);
}

void	problem(void)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		free(line);
		line = get_next_line(0);
	}
}

int	main(int argc, char **argv)
{
	t_list	*stacka;
	int		**ope;

	if (argc < 2 || !pars(&argv[1]) || ft_strlen(argv[1]) == 0)
	{
		if (argc > 1)
			ft_putstr_fd("Error\n", 2);
		problem();
	}
	else
	{
		ope = malloc(sizeof(int *) * 11);
		init_ope(ope);
		stacka = stack_create(&argv[1]);
		if (!stacka)
			return (ft_putstr_fd("Error\n", 2), 0);
		checker(stacka, ope);
		free_int(ope);
	}
}
