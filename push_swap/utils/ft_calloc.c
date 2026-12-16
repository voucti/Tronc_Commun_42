/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vbucher <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:00:32 by vbucher           #+#    #+#             */
/*   Updated: 2026/11/11 16:29:33 by vbucher          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*a;

	a = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		a[i] = 0;
		i++;
	}
}

void	*ft_calloc(size_t memb, size_t size)
{
	unsigned char	*ptr;

	if (memb != 0 && size > SIZE_MAX / memb)
		return (NULL);
	ptr = malloc(memb * size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, memb * size);
	return (ptr);
}

/*
#include <stdio.h>
int	main()
{
	printf("%s\n", (char *) ft_calloc(4, 1));
}
*/
