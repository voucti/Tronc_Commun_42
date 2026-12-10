/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vbucher <vbucher@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:41:30 by vbucher           #+#    #+#             */
/*   Updated: 2026/12/04 15:21:58 by vbucher          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int main()
{
    int fd;
    char    *line;
    int     i = 1;

    fd = open("test.txt", O_RDONLY);
    //close(fd);
    while (i)
    {
        line = get_next_line(fd);
        if (!line)
            write(1, "error", 5);
        else
            write(1, line, ft_strlen(line));
        i--;
        free(line);
    }
    close(fd);
}
