/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/07 18:02:11 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/07 22:20:50 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		size;
	int		i;
	int		*rng;

	i = 0;
	size = max - min;
	if (min >= max)
		return (0);
	rng = (int *)malloc(sizeof(int) * (size + 1));
	if (rng == NULL)
		return (-1);
	while (min < max)
	{
		rng[i] = min;
		min++;
		i++;
	}
	rng[i] = '\0';
	*range = &rng[0];
	return (*rng);
}
