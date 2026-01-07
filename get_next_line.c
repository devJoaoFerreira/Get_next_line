/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 18:38:36 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/07 20:38:10 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char		buffer[BUFFER_SIZE + 1];
	char			*line;
	int				bytes_read;

	line = NULL;
	while (1)
	{
		if (*buffer == 0)
		{
			bytes_read = read(fd, buffer, BUFFER_SIZE);
			if (bytes_read < 0)
				return (free(line), NULL);
			if (bytes_read == 0)
				break ;
			buffer[bytes_read] = '\0';
		}
		line = ft_strjoin_gnl(line, buffer);
		if (ft_check_gnl(buffer) == 1)
			break ;
	}
	return (line);
}
#include <stdio.h>

int main(void)
{
	int fd;
	char	*line;
	fd = open("message-1.txt", O_RDONLY);
	line = get_next_line(fd);
	printf("%s", line);
	return (0);
}
