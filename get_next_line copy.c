/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line copy.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 18:38:36 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/07 19:39:29 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"


char *get_next_line(int fd)
{
	static	char	buffer[FOPEN_MAX][BUFFER_SIZE + 1];
	char			*line;
	int				bytes_read;
	
	line = NULL;
	while (1)
	{
		if (*buffer == 0)
		{
			bytes_read = read(fd, buffer[fd], BUFFER_SIZE);
			if (bytes_read < 0)
				return (free(line), NULL);
			if (bytes_read == 0)
				break;
			buffer[fd][bytes_read] = '\0';
		}
		line = ft_strjoin_gnl(line, buffer);
		if (ft_check_gnl() == 1)
			break;
	}
	return (line);	
}
