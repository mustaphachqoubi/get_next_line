/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:16:40 by muchqoub          #+#    #+#             */
/*   Updated: 2026/12/05 15:31:47 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	t_variables	v;
	static char	*bucket;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	(free(NULL), v.o = 1, v.i = 0, v.b = malloc((size_t)BUFFER_SIZE + 1));
	if (v.b == NULL)
		return (NULL);
	while (ft_chr(bucket, '\n', &v.i) == NULL && v.o > 0)
	{
		v.o = read(fd, v.b, BUFFER_SIZE);
		if (v.o < 0)
			return (free(bucket), bucket = NULL, free(v.b), NULL);
		(free(NULL), v.b[v.o] = '\0', bucket = ft_join(bucket, v.b));
	}
	if (bucket == NULL || bucket[0] == '\0')
		return (free(bucket), bucket = NULL, free(v.b), NULL);
	if (ft_chr(bucket, '\n', &v.i) == NULL)
		v.i = ft_len(bucket);
	v.rl = ft_sub(bucket, 0, v.i);
	v.r = ft_sub(bucket, v.i, ft_len(bucket));
	if (v.r != NULL && v.r[0] == '\0')
		(free(v.r), v.r = NULL);
	return (free(bucket), bucket = v.r, free(v.b), v.rl);
}
