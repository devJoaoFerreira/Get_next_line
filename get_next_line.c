/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 18:38:36 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/07 19:40:08 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


char *get_next_line(int fd)
{
	static	char	buffer[BUFFER_SIZE + 1];
	char			*line;
	int				byte;
	
	while (1)
	{
		if (*buffer == 0)
		{
			byte = read(fd, buffer, BUFFER_SIZE);
			if (byte < 0)
				return (free(line), NULL);
			if (byte == 0)
				break;
			buffer[byte] = '\0';
		}
		line = ft_strjoin_gnl(line, buffer);
		if (ft_check_gnl(buffer) == 1)
			break;
	}
	return (line);	
}
