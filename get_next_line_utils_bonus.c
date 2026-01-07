/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jnovo-fe <jnovo-fe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 18:38:40 by jnovo-fe          #+#    #+#             */
/*   Updated: 2026/01/07 19:37:17 by jnovo-fe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen_gnl(char *s)
{
	size_t i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			break ;
		i++;
	}
	return (i);
}

void	*ft_memcpy_gnl(void *dst, const void *src, size_t n)
{
	char	*dst_ptr;
	char	*src_ptr;
	int		i;

	dst_ptr = (char *)dst;
	src_ptr = (char *)src;
	while (src_ptr[i])
	{
		dst_ptr[i] = src_ptr[i];
		i++;
	}
	return (dst_ptr);
}

char	*ft_strjoin_gnl(char *s1, char *s2)
{
	char	*line;
	size_t	s1_len;
	size_t	s2_len;
	
	s1_len = ft_strlen_gnl(s1);
	s2_len = ft_strlen_gnl(s2);
	line = malloc(sizeof(char) * (s1_len + s2_len + 1));
	if (!line)
		return (NULL);
	ft_memcpy_gnl(line, s1, s1_len);
	ft_memcpy_gnl(line + s1_len, s2, s2_len);
	line[s1_len + s2_len] = '\0';
	free(s1);
	return (line);
}

int	ft_check_gnl(char *buffer)
{
	int	i;
	int	j;
	int	x;

	i = 0;
	j = 0;
	x = 0;
	while (buffer[i])
	{
		if (x == 1)
			buffer[j++] = buffer[i];
		if (buffer[i] == '\n')
			x = 1;
		buffer[i] = 0;
		i++;
	}
	return (x);
}
	