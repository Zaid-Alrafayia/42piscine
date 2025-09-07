/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 18:18:44 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/07 21:18:57 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	len_str(char *str)

{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

int	ft_copy(char *dest, char *src, int i)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	return (i);
}

int	len_len_str(char **str, int size)
{
	int	sum;
	int	i;

	sum = 0;
	i = 0;
	while (i < size)
	{
		sum += len_str(str[i]);
		i++;
	}
	return (sum);
}

char	*empty_malloc(void)
{
	char	*result;

	result = (char *)malloc(sizeof(char));
	result[0] = '\0';
	return (result);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		strs_len;
	int		i;
	int		j;

	i = 0;
	j = 0;
	strs_len = len_len_str(strs, size);
	strs_len += len_str(sep) * (size - 1) + 1;
	if (size == 0)
		return (empty_malloc());
	result = (char *)malloc(sizeof(char) * strs_len);
	if (!result)
		return (NULL);
	while (i < size)
	{
		j = ft_copy(result, strs[i], j);
		if (i < size - 1)
			j = ft_copy(result, sep, j);
		i++;
	}
	return (result);
}
