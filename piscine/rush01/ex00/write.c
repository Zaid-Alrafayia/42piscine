/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahassoun <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/26 19:23:13 by ahassoun          #+#    #+#             */
/*   Updated: 2025/04/26 21:42:48 by ahassoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "skylib.h"

char	checkinput(char **clues)
{
	int	i;

	i = 0;
	while (clues[i] != '\0')
	{
		if (i >= '1' && i <= '4')
		{
			i++;
		}
		else
		{
			print_error();
			return ('0');
		}
	}
	return (**clues);
}

void	print_error(void)
{
	write(1, "error\n", 6);
}

void	print_solution(char **solution)
{
	int	i;
	int	j;

	while (i < 6)
	{
		j = 0;
		while (j < 6)
		{
			if (i > 0 && i < 5 && j > 0 && j < 5)
			{
				ft_putchar(solution[i][j]);
			}
			ft_putchar(' ');
			j++;
		}
		ft_putchar('\n');
		i++;
	}
}
