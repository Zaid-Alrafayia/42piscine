/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 20:58:29 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/04/26 22:20:44 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skylib.h"

int	count_visible(int *arr)
{
	int	visible;
	int	tallest;
	int	i;

	visible = 0;
	tallest = 0;
	i = 0;
	while (i < 4)
	{
		if (arr[i] > tallest)
		{
			tallest = arr[i];
			visible++;
		}
		i++;
	}
	return (visible);
}

char	check_bot(char **playboard, int colmun)
{
	char	curr_arr[5][5];
	int		i;
	int		j;

	i = 5;
	**curr_arr = (char *)malloc(5);
	while (i != 0)
	{
		curr_arr[j] = playboard[i][column];
		i--;
		j++;
	}
	return (curr_arr);
}
