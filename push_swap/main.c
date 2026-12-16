/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:46:47 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 17:03:57 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_input(char **input)
{
	int	i;

	i = 0;
	while (input[i])
	{
		free(input[i]);
		i++;
	}
	free(input);
}

char	**input_format(char **argv, int argc, int option)
{
	int		i;
	int		j;
	char	**input;

	i = (option > 10) * 3 + (option == 0) * 1
		+ (option > 0 && option <= 10) * 2 - 1;
	if (i + 2 == argc)
		input = ft_split(argv[i + 1], ' ');
	else
	{
		j = -1;
		input = malloc(sizeof(char *) * (argc - i + 1));
		if (!input)
			return (NULL);
		while (i++, j++, argv[i])
		{
			input[j] = malloc(ft_strlen(argv[i]) + 1);
			if (!input[j])
				return (free_input(input), NULL);
			ft_strlcpy(input[j], argv[i], ft_strlen(argv[i]) + 1);
		}
		input[j] = NULL;
	}
	return (input);
}

int	main(int argc, char **argv)
{
	t_list	*stacka;
	int		option;
	char	**input;

	option = 0;
	if (argc < 2)
		return (0);
	option = search_option(argv, option);
	if (option == -1)
		return (ft_putstr_fd("Error\n", 2), 0);
	input = input_format(argv, argc, option);
	if (!input)
		return (0);
	if (!pars(input))
		return (free_input(input),
			ft_putstr_fd("Error\n", 2), 0);
	stacka = stack_create(input);
	free_input(input);
	if (!stacka)
		return (ft_putstr_fd("Error\n", 2), 0);
	push_swap(stacka, option);
}
