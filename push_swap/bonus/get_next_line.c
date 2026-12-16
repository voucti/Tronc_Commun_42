/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: athiery <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 16:42:22 by athiery           #+#    #+#             */
/*   Updated: 2026/11/30 11:35:39 by athiery          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static char	*free_and_return(char *string, char *return_value)
{
	free(string);
	return (return_value);
}

static char	*read_file(int fd, char *file_read)
{
	char	*buf;
	ssize_t	bytes_read;

	buf = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buf)
		return (free_and_return(file_read, NULL));
	bytes_read = 1;
	while (!ft_strchr(file_read, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, buf, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buf);
			return (free_and_return(file_read, NULL));
		}
		buf[bytes_read] = '\0';
		file_read = ft_strjoin(file_read, buf);
		if (!file_read)
			return (free_and_return(file_read, NULL));
	}
	return (free_and_return(buf, file_read));
}

static char	*update_file(char *file_read)
{
	char	*next_line;
	char	*new;
	size_t	i;

	next_line = ft_strchr(file_read, '\n');
	if (!next_line || !next_line[1])
		return (free_and_return(file_read, NULL));
	next_line++;
	new = malloc(sizeof(char) * (ft_strlen(next_line) + 1));
	if (!new)
		return (free_and_return(file_read, NULL));
	i = 0;
	while (next_line[i])
	{
		new[i] = next_line[i];
		i++;
	}
	new[i] = '\0';
	return (free_and_return(file_read, new));
}

char	*get_next_line(int fd)
{
	static char			*file_read;
	char				*next_line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	file_read = read_file(fd, file_read);
	if (!file_read)
		return (NULL);
	next_line = set_next_line(file_read);
	file_read = update_file(file_read);
	return (next_line);
}
