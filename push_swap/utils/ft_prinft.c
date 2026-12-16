/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_prinft.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vbucher <vbucher@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:53:59 by vbucher           #+#    #+#             */
/*   Updated: 2026/12/07 16:53:51 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_putchar(char c, int *count)
{
	*count += write (2, &c, 1);
}

void	ft_putstr(char *s, int *count)
{
	int	i;

	if (!s)
		ft_putstr("(null)", count);
	else
	{
		i = -1;
		while (i++, s[i])
			ft_putchar(s[i], count);
	}
}

void	ft_putnbr(long int n, int *count)
{
	long int	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putstr("-", count);
		nb *= -1;
	}
	if (nb > 9)
		ft_putnbr(nb / 10, count);
	ft_putchar(((nb % 10) + 48), count);
}

void	routes(va_list	args, char c, int	*count)
{
	if (c == 'c')
		ft_putchar(va_arg(args, int), count);
	if (c == 's')
		ft_putstr(va_arg(args, char *), count);
	if (c == 'd' || c == 'i')
		ft_putnbr(va_arg(args, int), count);
	if (c == 'u')
		ft_putnbr(va_arg(args, unsigned int), count);
	if (c == '%')
		ft_putstr("%", count);
}

int	ft_printf(const char *s, ...)
{
	va_list		args;
	int			count;
	int			i;

	va_start(args, s);
	i = -1;
	count = 0;
	while (i++, s[i])
	{
		if (s[i] == '%')
			routes(args, s[++i], &count);
		else
			ft_putchar(s[i], &count);
	}
	return (count);
}
