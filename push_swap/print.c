/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:00:59 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 17:01:00 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_float_fd(double nb, int fd)
{
	nb *= 100;
	if (((int)(nb * 1000)) % 10 > 5)
		nb += 0.01;
	ft_putnbr_fd((int)(nb), fd);
	ft_putchar_fd('.', fd);
	nb = nb - (int)(nb);
	if ((int)(nb * 100) < 10)
	{
		ft_putnbr_fd(0, fd);
		ft_putnbr_fd((int)(nb * 100), fd);
	}
	else
		ft_putnbr_fd((int)(nb * 100), fd);
}

void	print_strat(int option, double dorder)
{
	ft_putstr_fd("[bench] Strategy = ", 2);
	if (option % 10 == 1)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (option % 10 == 2)
		ft_putstr_fd("Medium / O(n √n)\n", 2);
	else if (option % 10 == 3)
		ft_putstr_fd("High / O(n log n)\n", 2);
	else if ((option % 10 == 0 || option % 10 == 4) && dorder < 0.2)
		ft_putstr_fd("Adaptive / O(n^2)\n", 2);
	else if ((option % 10 == 0 || option % 10 == 4) && dorder < 0.5)
		ft_putstr_fd("Adaptive / O(n √n)\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

void	fill_name(char **name)
{
	int	i;

	i = -1;
	while (i++, i < 11)
	{
		name[i] = malloc(4);
		if (!name[i])
		{
			free_char(name);
			return ;
		}
	}
	ft_strlcpy(name[0], "sa", 3);
	ft_strlcpy(name[1], "sb", 3);
	ft_strlcpy(name[2], "ss", 3);
	ft_strlcpy(name[3], "pa", 3);
	ft_strlcpy(name[4], "pb", 3);
	ft_strlcpy(name[5], "ra", 3);
	ft_strlcpy(name[6], "rb", 3);
	ft_strlcpy(name[7], "rr", 3);
	ft_strlcpy(name[8], "rra", 4);
	ft_strlcpy(name[9], "rrb", 4);
	ft_strlcpy(name[10], "rrr", 4);
}

void	print_ope(int **ope)
{
	int		i;
	int		tot;
	char	**name;

	name = malloc(11 * sizeof(char *));
	if (!name)
		return ;
	fill_name(name);
	i = 0;
	tot = 0;
	ft_putstr_fd("[bench] Number of operations :\n", 2);
	while (i < 11)
	{
		ft_printf("[bench] %s = %i", name[i], *ope[i]);
		tot += *ope[i];
		if (i++, i < 11)
			ft_putchar_fd('\n', 2);
	}
	ft_printf("\n[bench] Total operations = %i", tot);
	free_char(name);
}

void	print_bench(int option, int **ope, double dorder)
{
	int	i;

	i = 0;
	ft_putstr_fd("[bench] Disorder = ", 2);
	ft_putnbr_float_fd(dorder, 2);
	ft_putstr_fd(" %\n", 2);
	print_strat(option, dorder);
	print_ope(ope);
}
