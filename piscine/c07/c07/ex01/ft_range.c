/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaalrafa <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 21:04:45 by zaalrafa          #+#    #+#             */
/*   Updated: 2025/05/07 18:04:01 by zaalrafa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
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
		return (NULL);
	while (min < max)
	{
		rng[i] = min;
		min++;
		i++;
	}
	rng[i] = '\0';
	return (rng);
}
/*int main(void)
{
	int i =0;
	int *a = ft_range(4,9);
	while(i < 10)
	{
	printf("%d",a[i] );
	i++;
	}
}*/
