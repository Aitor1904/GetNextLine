/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:12:10 by ailopez           #+#    #+#             */
/*   Updated: 2026/12/02 15:46:41 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_get_line(char *save)
{
	char	*nl;
	char	*line;
	size_t	len;
	size_t	i;

	if (!save)
		return (NULL);
	nl = ft_find_nl(save);
	len = 0;
	i = 0;
	if (nl)
		len = nl - save + 1;
	else
		len = gnl_strlen(save);
	line = ft_calloc(len + 1, sizeof(char));
	if (!line)
		return (line);
	while (i < len)
	{
		line[i] = save[i];
		i++;
	}
	return (line);
}

char	*ft_clean(char *save)
{
	char	*nl;
	char	*line;
	size_t	len;


	if (!save)
		return (NULL);
	nl = ft_find_nl(save);
	if (nl != '\n')
		return (NULL);
	if (nl[1] == '\0')
	{
		nl + 1;
		free(save);
		return (NULL);
	}
	if (nl[1] != '\0')
		len = gnl_strlen(nl + 1);
	else
	{
		free(save);
		return (NULL);
	}
	line = ft_calloc(len + 1, sizeof(char));
}

char	*get_next_line(int fd)
{

}
