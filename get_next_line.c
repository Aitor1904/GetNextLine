/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:12:10 by ailopez           #+#    #+#             */
/*   Updated: 2026/11/25 13:56:47 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_find_nl(char *save)
{
	int		i;

	if (save == NULL)
		return (NULL);
	i = 0;
	while (save[i] != '\0' && save[i] != '\n')
		i++;
	if (save[i] == '\n')
		return (&save[i]);
	else
		return (NULL);
}

char	*ft_get_line(char *line)
{
	if (line == '\0')
		return (NULL);
}

char	*get_next_line(int fd)
{

}
