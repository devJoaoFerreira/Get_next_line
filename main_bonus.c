/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 13:14:33 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/08 15:36:35 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>

int main(void)
{
	int fd1;
	int	fd2;
	char	*line1;
	char	*line2;
	printf("Testing part1 and part2 files:\n\n");
	fd1 = open("part1.txt", O_RDONLY);
	fd2 = open("part2.txt", O_RDONLY);
	line1 = get_next_line(fd1);
	if (line1 != NULL)
		printf("%s", line1);
	line2 = get_next_line(fd2);
	if (line2 != NULL)
		printf("%s", line2);
	while (!(line1 == NULL && line2 == NULL))
	{
		line1 = get_next_line(fd1);
		if (line1 != NULL)
			printf("%s", line1);
		line2 = get_next_line(fd2);
		if (line2 != NULL)
			printf("%s", line2);
	}
	return (0);
}
