/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:44:36 by athiery           #+#    #+#             */
/*   Updated: 2026/11/27 16:45:43 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	int		size;
	size_t	i;
	char	*sjoin;

	size = ft_strlen(s1) + ft_strlen(s2);
	sjoin = malloc(sizeof(char) * (size + 1));
	if (!sjoin)
		return (NULL);
	i = 0;
	while (i < ft_strlen(s1))
	{
		sjoin[i] = s1[i];
		i++;
	}
	while (i - ft_strlen(s1) < ft_strlen(s2))
	{
		sjoin[i] = s2[i - ft_strlen(s1)];
		i++;
	}
	sjoin[i] = '\0';
	return (sjoin);
}

char	*ft_strchr(const char *s, int c)
{
	int	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i])
	{
		if (s[i] == (char) c)
			return ((char *) s + i);
		i++;
	}
	if (s[i] == (char) c)
		return ((char *) s + i);
	return (NULL);
}

char	*fill_next_line(char *next_line, int size, char *file_read)
{
	int	i;

	i = 0;
	while (i < size)
	{
		next_line[i] = file_read[i];
		i++;
	}
	if (file_read[i] == '\n')
		next_line[i++] = '\n';
	next_line[i] = '\0';
	return (next_line);
}

char	*set_next_line(char *file_read)
{
	int			size;
	char		*next_line;

	size = 0;
	if (!file_read || !file_read[0])
		return (NULL);
	while (file_read[size] != '\n' && file_read[size])
		size++;
	next_line = malloc(sizeof(char) * (size + 2));
	if (!next_line)
		return (NULL);
	return (fill_next_line(next_line, size, file_read));
}
