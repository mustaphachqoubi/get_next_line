/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muchqoub <muchqoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:22:38 by muchqoub          #+#    #+#             */
/*   Updated: 2026/12/05 15:12:28 by muchqoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <stdlib.h>
# include <unistd.h>

char		*get_next_line(int fd);
char		*ft_join(char *bucket, char *buffer);
void		ft_cpy(char *dest, char *src, size_t len);
size_t		ft_len(char *str);
char		*ft_sub(char *bucket, size_t start, size_t end);
char		*ft_chr(char *bucket, char c, size_t *where);

typedef struct s_v
{
	char	*b;
	ssize_t	o;
	char	*rl;
	char	*r;
	size_t	i;
}			t_variables;

#endif
