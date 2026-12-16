/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:00:53 by athiery           #+#    #+#             */
/*   Updated: 2026/12/07 17:00:55 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if ((unsigned char)little[0] == '\0')
		return ((char *)big);
	while (((len - i) >= ft_strlen(little)) && (unsigned char)big[i] != '\0')
	{
		j = 0;
		while ((unsigned char)big[i + j] == (unsigned char)little[j])
		{
			j++;
			if ((unsigned char)little[j] == '\0')
				return ((char *)&big[i]);
		}
		i++;
	}
	return (NULL);
}

long	atol(const char *nptr)
{
	long int	n;
	int			sign;
	int			i;

	n = 0;
	i = 0;
	sign = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '-')
		sign *= -1;
	if (nptr[i] == '-' || nptr[i] == '+')
		i++;
	while (nptr[i] >= 48 && nptr[i] <= 57)
	{
		n += nptr[i] - 48;
		n *= 10;
		i++;
	}
	return (n * sign / 10);
}

int	search_dupli(char **argv)
{
	int	j;
	int	i;

	i = 0;
	while (argv[i])
	{
		j = i + 1;
		while (argv[j])
		{
			if (ft_atoi(argv[i]) == ft_atoi(argv[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	search_option(char **argv, int opt)
{
	int	i;

	i = 0;
	while (i++, argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strnstr(argv[i], "--medium", 8)
			&& argv[i][8] == '\0' && (opt == 0 || opt == 10))
			opt += 2;
		else if (ft_strnstr(argv[i], "--simple", 8)
			&& argv[i][8] == '\0' && (opt == 0 || opt == 10))
			opt += 1;
		else if (ft_strnstr(argv[i], "--complex", 9)
			&& argv[i][9] == '\0' && (opt == 0 || opt == 10))
			opt += 3;
		else if (ft_strnstr(argv[i], "--adaptive", 10)
			&& argv[i][10] == '\0' && (opt == 0 || opt == 10))
			opt += 4;
		else if (ft_strnstr(argv[i], "--bench", 7)
			&& argv[i][7] == '\0' && opt < 10)
			opt += 10;
		else
			return (-1);
	}
	return (opt);
}

int	pars(char **argv)
{
	int		i;
	int		j;

	i = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if (j == 0 && argv[i][j] == '-' && argv[i][1] == '\0')
				return (0);
			if (j == 0 && argv[i][j] == '-')
				j = j + 0;
			else if (!ft_isdigit(argv[i][j]))
				return (0);
			j++;
		}
		if (atol(argv[i]) > INT_MAX || atol(argv[i]) < INT_MIN)
			return (0);
		i++;
	}
	return (search_dupli(argv));
}
