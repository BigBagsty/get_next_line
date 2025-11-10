/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fragarc2 <fragarc2@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 19:43:55 by fragarc2          #+#    #+#             */
/*   Updated: 2024/06/29 19:43:59 by fragarc2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	return (i);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		i;
	int		j;
	char	*temp;

	i = 0;
	j = 0;
	temp = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!temp)
		return (NULL);
	while (s1 && s1[i])
	{
		temp[i] = s1[i];
		i++;
	}
	free(s1);
	while (s2 && s2[j])
	{
		temp[i++] = s2[j];
		if (s2[j++] == '\n')
			break ;
	}
	temp[i] = 0;
	return (temp);
}

int	buffer_cleaner(char *buf)
{
	int	i;
	int	f;
	int	k;

	i = 0;
	k = 0;
	f = 0;
	while (buf[i])
	{
		if (f == 1)
			buf[k++] = buf[i];
		if (buf[i] == '\n')
			f = 1;
		buf[i] = 0;
		i++;
	}
	return (f);
}
