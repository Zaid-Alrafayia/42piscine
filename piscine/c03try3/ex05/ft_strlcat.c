/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 16:53:19 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/04/30 18:06:25 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>
#include <stdio.h>

int	get_len(char *a)
{
	int	i;

	i = 0;
	while (a[i] != '\0')
	{
		i++;
	}
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	offset;
	unsigned int	src_index;

	i = get_len(dest);
	j = get_len(src);
	offset = i;
	src_index = 0;
	if (i >= size)
		return (size + i);
	while (*(src + src_index) != '\0')
	{
		*(dest + offset) = *(src + src_index);
		offset++;
		src_index++;
		if (offset == size -1)
			break ;
	}
	*(dest + offset) = '\0';
	return (i + j);
}
