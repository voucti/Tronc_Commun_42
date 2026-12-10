/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vbucher <vbucher@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 12:18:42 by vbucher           #+#    #+#             */
/*   Updated: 2026/12/10 18:02:26 by vbucher          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void	*ft_calloc(size_t memb, size_t size)
{
	unsigned char	*ptr;
	size_t			i;

	i = 0;
	if (memb != 0 && size > SIZE_MAX / memb)
		return (NULL);
	ptr = malloc(memb * size);
	if (ptr == NULL)
		return (NULL);
	while (i < memb * size)
	{
		ptr[i] = '\0';
		i++;
	}
	return (ptr);
}

int	mem_start(char *mem, int fd)
{
	int	len;

	if (fd < 0)
	{
		mem = NULL;
		return (-1);
	}
	mem = ft_calloc(BUFFER_SIZE + 1, 1);
	len = read(fd, mem, BUFFER_SIZE);
	if (len <= 0)
	{
		mem = NULL;
		return (free(mem), len);
	}
	return (len);
}

char	*get_next_line(int fd)
{
	static char		*mem;
	char			*temp;
	int				len;
	char			*out;

	len = mem_start(mem, fd);
	if (mem == NULL)
		return (0);
	while (indchr(mem, '\n') == -1 && len > 0)
	{
		temp = malloc(BUFFER_SIZE + 1);
		if (!temp || !mem || fd < 0)
			return (free(mem), free(temp), NULL);
		len = read(fd, temp, BUFFER_SIZE);
		temp[len * (len > 0)] = '\0';
		mem = ft_strjoin(mem, temp);
	}
	out = ft_substr(mem, 0, ((indchr(mem, '\n') != -1) * (indchr(mem, '\n')
					+ 1)) + ((indchr(mem, '\n') == -1) * ft_strlen(mem)), 0);
	mem = ft_substr(mem, indchr(mem, '\n') + 1, ft_strlen(mem)
			- indchr(mem, '\n'), 1);
	if (len <= 0 && out[0] == '\0')
		return (free(out), free(mem), NULL);
	free(mem);
	return (out);
}
