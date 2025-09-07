/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/03 21:16:37 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/03 22:18:43 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

char *three_digits_grp(char *str)
{
	int	strlen;
	int	i;
	int	j;
	int	t;
	char	**result;

	i = 0;
	t = 0;
	strlen = ft_strlen(str);
	if (strlen % 3 == 0)
	{
		result = (char**)malloc(strlen/3);
	}
	else
	{
		result = (char**)malloc(strlen / 3 + 1);
	}
	while (i < strlen/3)
	{
		result[i] =(char*)malloc(3);
		j = 0;
		while (j < 3)
		{
			result[i][j] = str[t];
			j++;
			t++;
		}
		i++;
	}
	return (*result);
}
