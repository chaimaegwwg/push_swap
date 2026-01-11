/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cramadan <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 16:31:49 by cramadan          #+#    #+#             */
/*   Updated: 2025/12/29 16:31:51 by cramadan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_word(char const *s, char c)
{
	int	i;
	int	len;

	i = 0;
	len = 0;
	while (s[i] != '\0')
	{
		while (s[i] && s[i] == c)
		{
			i++;
		}
		if (s[i])
			len++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (len);
}

int	ft_allocc(char *s, char c, int *pos)
{
	int	lenght;

	lenght = 0;
	while (s[*pos] != '\0')
	{
		while (s[*pos] && s[*pos] == c)
		{
			(*pos)++;
			if (s[*pos] == '\0')
				return (0);
		}
		while (s[*pos] && s[*pos] != c)
		{
			lenght++;
			(*pos)++;
		}
		return (lenght);
	}
	return (0);
}

char	*ft_aloc(char *ptr, char c, int *pos)
{
	int		i;
	int		len;
	char	*arr;
	int		start;

	i = 0;
	len = ft_allocc(ptr, c, pos);
	arr = malloc(sizeof(char) * (len + 1));
	if (!arr)
		return (NULL);
	start = *pos - len;
	while (len > i)
	{
		arr[i] = ptr[start + i];
		i++;
	}
	arr[i] = '\0';
	return (arr);
}

void	ft_pfree(char **ft_split)
{
	int	i;

	i = 0;
	while (ft_split[i] != NULL)
	{
		free(ft_split[i]);
		i++;
	}
	free(ft_split);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	char	*ptr;

	int (l), (i), (pos);
	if (!s)
		return (NULL);
	l = ft_word(s, c);
	i = 0;
	pos = 0;
	str = malloc(sizeof(char *) * (l + 1));
	if (!str)
		return (NULL);
	ptr = (char *)s;
	while (i < l)
	{
		str[i] = ft_aloc(ptr, c, &pos);
		if (!str[i])
		{
			ft_pfree(str);
			return (NULL);
		}
		i++;
	}
	str[i] = NULL;
	return (str);
}
