/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:57:11 by muchqoub          #+#    #+#             */
/*   Updated: 2026/12/02 18:40:38 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_len(char *str)
{
	size_t	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

void	ft_cpy(char *dest, char *src, size_t len)
{
	size_t	i;

	i = 0;
	while (src[i] && i < len)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
}

char	*ft_join(char *bucket, char *buffer)
{
	size_t	both_len;
	size_t	bucket_len;
	size_t	buffer_len;
	char	*p;

	if (buffer == NULL)
		return (NULL);
	if (bucket == NULL)
	{
		bucket = malloc(1);
		if (bucket == NULL)
			return (NULL);
		bucket[0] = '\0';
	}
	bucket_len = ft_len(bucket);
	buffer_len = ft_len(buffer);
	both_len = bucket_len + buffer_len;
	p = malloc(both_len + 1);
	if (p == NULL)
		return (NULL);
	ft_cpy(p, bucket, bucket_len);
	ft_cpy(&p[bucket_len], buffer, buffer_len);
	free(bucket);
	return (p);
}

char	*ft_sub(char *bucket, size_t start, size_t end)
{
	char	*p;

	p = malloc(ft_len(&bucket[start]) + 1);
	if (p == NULL)
		return (NULL);
	ft_cpy(p, &bucket[start], end);
	return (p);
}

char	*ft_chr(char *bucket, char c, size_t *where)
{
	size_t	i;

	i = 0;
	if (bucket == NULL)
		return (NULL);
	while (bucket[i])
	{
		if (bucket[i] == c)
		{
			*where = i + 1;
			return (&bucket[i]);
		}
		i++;
	}
	return (NULL);
}
