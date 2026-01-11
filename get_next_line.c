/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:32:33 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 16:33:14 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_enjoy(char *var, int fd)
{
	char	*buf;
	char	*temp;
	int		read_byte;

	read_byte = 0;
	buf = malloc(sizeof(char) * (size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	while (!ft_strsthr(var, '\n'))
	{
		read_byte = read(fd, buf, BUFFER_SIZE);
		if (read_byte <= 0)
			break ;
		buf[read_byte] = '\0';
		temp = var;
		var = ft_strjoin(var, buf);
		free(temp);
	}
	free(buf);
	if (read_byte < 0)
	{
		free(var);
		return (NULL);
	}
	return (var);
}

static char	*ft_empty(char *var)
{
	if (!var || var[0] == '\0')
	{
		free(var);
		var = NULL;
		return (NULL);
	}
	return (var);
}

static char	*ft_extra_line(char *var)
{
	int		i;
	char	*line;

	i = 0;
	if (!var || !var[0])
		return (NULL);
	while (var[i] != '\0' && var[i] != '\n')
	{
		i++;
	}
	if (var[i] == '\n')
		i++;
	line = ft_substr(var, 0, i);
	return (line);
}

static char	*ft_leftover(char *var)
{
	int		i;
	char	*temp;

	i = 0;
	while (var[i] != '\0' && var[i] != '\n')
	{
		i++;
	}
	if (!var[i] || var[i + 1] == '\0')
		return (NULL);
	temp = ft_strdup(&var[i + 1]);
	return (temp);
}

char	*get_next_line(int fd)
{
	static char	*var;
	char		*line;
	char		*temp;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!var)
		var = ft_strdup("");
	var = ft_enjoy(var, fd);
	if (!var)
		return (NULL);
	var = ft_empty(var);
	if (!var)
		return (NULL);
	line = ft_extra_line(var);
	temp = var;
	var = ft_leftover(var);
	free(temp);
	return (line);
}
