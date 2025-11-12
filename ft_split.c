/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rniyonku <rniyonku@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 20:16:33 by rniyonku          #+#    #+#             */
/*   Updated: 2025/11/10 20:16:37 by rniyonku         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static void	free_array(char **arr, size_t i)
{
	while (i--)
		free(arr[i]);
	free(arr);
}

static size_t	substr_count(const char *s, char c)
{
	size_t	count;

	count = 0;
	while (*s)
	{
		while (*s == c)
			++s;
		if (!*s)
			break ;
		++count;
		while (*s && *s != c)
			++s;
	}
	return (count);
}

static char	**fill_array(char **arr, const char *s, char c, size_t count)
{
	size_t		i;
	size_t		len;
	const char	*start;

	i = 0;
	while (i < count)
	{
		while (*s == c)
			++s;
		start = s;
		while (*s && *s != c)
			++s;
		len = s - start;
		arr[i] = malloc(len + 1);
		if (!arr[i])
		{
			free_array(arr, i);
			return (NULL);
		}
		ft_memcpy(arr[i], start, len);
		arr[i][len] = '\0';
		++i;
	}
	arr[i] = NULL;
	return (arr);
}

char	**ft_split(const char *s, char c)
{
	size_t	count;
	char	**arr;

	if (!s)
		return (NULL);
	count = substr_count(s, c);
	arr = malloc(sizeof(char *) * (count + 1));
	if (!arr)
		return (NULL);
	return (fill_array(arr, s, c, count));
}
