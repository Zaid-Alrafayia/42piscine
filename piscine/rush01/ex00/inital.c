/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inital.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 17:58:59 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/04/26 22:04:37 by ahassoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skylib.h"

char	set_grid(void)
{
	char	play_board[6][6];
	int		i;
	int		j;

	i = 0;
	j = 0;
	play_board = (char **)malloc(6);
	while (i < 6)
	{
		play_board[i] = (char *)malloc(6);
		i++;
	}
	i = 0;
	while (i < 6)
	{
		j = 0;
		while (j < 6)
		{
			playboard[i][j] = 0;
			j++;
		}
		i++;
	}
	return (playboard);
}

char	set_clues_grid(char **clue[], char **playboard)
{
	int	i;
	int	j;
	int	n;

	n = 0;
	i = 0;
	while (i < 6)
	{
		j = 0;
		while (j < 6)
		{
			if ((i == 0 && j == 0) || (i == 0 && j == 5))
				j++;
			else if ((i == 5 && j == 0) || (i == 5 && j == 5))
				j++;
			else
			{
				playboard[i][j] = clue[n];
				n += 2;
				j++;
			}
		}
		i++;
	}
	return (**playboard);
}
