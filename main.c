/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 13:12:56 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/08 15:11:43 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

int main(void)
{
	int fd;
	char	*line;
	printf("Testing empty file:\n\n");
	fd = open("empty.txt", O_RDONLY);
	line = get_next_line(fd);
	printf("%s\n\n", line);
	printf("Testing poem file:\n\n");
	fd = open("poem.txt", O_RDONLY);
	while (1)
	{
		line = get_next_line(fd);
		if (line == NULL)
			break;
		printf("%s", line);
	}
	return (0);
}
