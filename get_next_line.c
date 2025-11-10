/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragarc2 <fragarc2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/05 15:55:35 by fragarc2          #+#    #+#             */
/*   Updated: 2024/06/29 19:42:20 by fragarc2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	buf[BUFFER_SIZE + 1];
	char		*line;
	int			i;

	i = 0;
	line = NULL;
	if (fd < 0 || BUFFER_SIZE < 1 || fd > FOPEN_MAX)
	{
		while (buf[i])
			buf[i++] = 0;
		return (NULL);
	}
	while (*buf || read(fd, buf, BUFFER_SIZE) > 0)
	{
		line = ft_strjoin(line, buf);
		if (buffer_cleaner(buf))
			break ;
	}
	return (line);
}
